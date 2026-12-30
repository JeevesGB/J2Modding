// FUN_0084281c at 0084281c

undefined8 FUN_0084281c(uint param_1,uint param_2)

{
  return CONCAT44((param_1 << 0x10 | ((param_1 & 0xff00) << 0x10 | param_1 & 0xff0000) >> 0x10) << 8
                  | param_1 >> 0x18,
                  (param_2 >> 0x10 | ((param_2 & 0xff0000) >> 0x10 | param_2 & 0xff00) << 0x10) >> 8
                  | param_2 << 0x18);
}

