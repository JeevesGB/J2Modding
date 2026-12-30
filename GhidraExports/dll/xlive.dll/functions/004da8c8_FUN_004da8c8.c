// FUN_004da8c8 at 004da8c8

undefined4 __thiscall FUN_004da8c8(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_3 == 1) && (*param_2 == 2)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        FUN_004de61e();
        *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

