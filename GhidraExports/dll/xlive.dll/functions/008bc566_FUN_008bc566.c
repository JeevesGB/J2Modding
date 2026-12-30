// FUN_008bc566 at 008bc566

undefined4 __thiscall FUN_008bc566(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  if ((local_8 == 0) && (*(int *)(DAT_00a7b354 + 0x70) != 0)) {
    FUN_009d09b9(*(undefined4 *)(DAT_00a7b354 + 0x68),4,0,0,0);
  }
  else if ((local_8 != *(int *)(param_1 + 0xad8)) || (*(int *)(DAT_00a7b354 + 0x78) == 0)) {
    if (*(int *)(DAT_00a7b354 + 0x70) != 0) {
      local_8 = local_8 + -1;
    }
    if (*(int *)(DAT_00a7b354 + 0x78) != 0) {
      local_8 = local_8 + -1;
    }
    iVar2 = param_1 + local_8 * 0x70;
    if (*(int *)(iVar2 + 0xadc) != 0) {
      if (*(int *)(iVar2 + 0xae0) == 0) {
        if (*(int *)(iVar2 + 0xae4) == 0) {
          FUN_008bbe11(local_8 * 0x30 + 0x10 + param_1);
        }
        else {
          uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(DAT_00a7b354 + 0x84) = uVar1;
          FUN_0053991e(0x400,*(undefined4 *)(DAT_00a7b354 + 0x68),*(undefined4 *)(iVar2 + 0xb04),0,
                       local_8);
        }
      }
      else {
        uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(DAT_00a7b354 + 0x84) = uVar1;
        iVar2 = FUN_005382d7(0xfd,0x100015,0,0);
        uVar1 = 0;
        if (iVar2 == 0) {
          iVar2 = FUN_005382d7(0xfd,0x100014,0,0);
          if (iVar2 == 0) {
            FUN_00539f75(*(undefined4 *)(DAT_00a7b354 + 0x68),local_8);
            goto LAB_008bc68d;
          }
          uVar1 = 1;
        }
        FUN_008bc12f(uVar1);
      }
    }
  }
LAB_008bc68d:
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),1000,1000);
  *param_3 = 1;
  return 0;
}

