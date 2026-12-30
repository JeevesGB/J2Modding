// FUN_0088fe25 at 0088fe25

void __thiscall FUN_0088fe25(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  local_c = 0;
  local_8 = 0;
  if (param_4 != 1) {
    do {
      sVar1 = *(short *)(param_2 + local_8 * 2);
      if (sVar1 == 0) break;
      iVar2 = FUN_0088fdd6(sVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x4f0) = 1;
      }
      else {
        *(short *)(param_3 + local_c * 2) = sVar1;
        local_c = local_c + 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_4 - 1U);
  }
  *(undefined2 *)(param_3 + local_c * 2) = 0;
  return;
}

