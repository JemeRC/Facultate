library IEEE;
use IEEE.STD_LOGIC_1164.ALL;
use IEEE.std_logic_unsigned.all;

entity counter_registru_v3 is
    Port (
        clock   : in  STD_LOGIC;                      -- Clock extern
        reset   : in  STD_LOGIC;                      -- Reset
        sel     : in  STD_LOGIC;                      -- Selectie mod: '0' = Registru Serie, '1' = Numarator BCD
        ser_in  : in  STD_LOGIC;                      -- Intrare serie

        q_out   : out STD_LOGIC_VECTOR(3 downto 0);   -- Stare pe 4 biti
        ser_out : out STD_LOGIC;                      -- Iesire serie
        seg     : out STD_LOGIC_VECTOR(6 downto 0);   -- Segmente display 7-seg
        an      : out STD_LOGIC_VECTOR(3 downto 0)    -- Anozi display 7-seg
    );
end counter_registru_v3;

architecture Behavioral of counter_registru_v3 is

    component seg7_decoder is
        Port (
            hex : in  STD_LOGIC_VECTOR(3 downto 0);
            seg : out STD_LOGIC_VECTOR(6 downto 0)
        );
    end component;

    signal reg_q : STD_LOGIC_VECTOR(3 downto 0) := (others => '0');

begin

    process(clock, reset)
    begin
        if reset = '1' then
            reg_q <= (others => '0');
        elsif rising_edge(clock) then
            if sel = '0' then
                reg_q(0) <= reg_q(1);
                reg_q(1) <= reg_q(2);
                reg_q(2) <= reg_q(3);
                reg_q(3) <= ser_in;
            else
                if reg_q >= "1001" then
                    reg_q <= (others => '0');
                else
                    reg_q <= reg_q + 1;
                end if;
            end if;
        end if;
    end process;

    q_out   <= reg_q;
    ser_out <= reg_q(0);

    an <= "1110";

    u_seg7 : seg7_decoder
        port map (
            hex => reg_q,
            seg => seg
        );

end Behavioral;