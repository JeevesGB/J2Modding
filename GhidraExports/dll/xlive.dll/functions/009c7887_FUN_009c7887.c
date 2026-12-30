// FUN_009c7887 at 009c7887

uint __thiscall FUN_009c7887(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x330) == 1) {
    *(uint *)(param_1 + 0x334) = param_2;
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        FUN_009c749c();
      }
      else {
        FUN_009c70d0();
      }
    }
    puVar2 = (undefined4 *)(param_1 + 8);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar1 = FUN_0055a02e(param_1 + 0x22c,-(uint)(param_2 != 0x4c7) & (uint)(param_1 + 8));
    if (iVar1 == 0x3e5) {
      *(undefined4 *)(param_1 + 0x330) = 2;
      param_2 = 0x8000000a;
    }
    else if (0 < (int)param_2) {
      param_2 = param_2 & 0xffff | 0x80070000;
    }
  }
  else {
    param_2 = *(uint *)(param_1 + 0x334);
    if (0 < (int)param_2) {
      param_2 = param_2 & 0xffff | 0x80070000;
    }
  }
  return param_2;
}

