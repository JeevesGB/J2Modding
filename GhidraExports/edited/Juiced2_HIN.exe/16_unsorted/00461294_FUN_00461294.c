// FUN_00461294 at 00461294

void FUN_00461294(int *param_1,uint param_2,ushort param_3,ushort param_4)

{
  _param_3 = (uint)param_3;
  FUN_0047f1fb((int)(param_1 + param_2 * 0x21 + 3));
  _param_3 = (uint)param_4;
  FUN_0047f1fb((int)(param_1 + param_2 * 0x21 + 6));
  FUN_0047eeff();
  if (_param_3 != 0) {
    FUN_0047eeff();
    FUN_00461042(param_1 + param_2 * 0x21 + 3);
  }
  (**(code **)(*param_1 + 0x14))
            ((uint)param_1[((uint)param_1[0x698] < (uint)param_1[0x699]) + 0x696] < param_2,
             param_2 < (uint)param_1[((uint)param_1[0x698] < (uint)param_1[0x699]) + 0x696]);
  FUN_0040c61c((int *)&param_3);
  return;
}

