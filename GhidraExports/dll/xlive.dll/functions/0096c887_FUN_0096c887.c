// FUN_0096c887 at 0096c887

undefined4 __thiscall FUN_0096c887(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  *(undefined4 *)(param_2 + 8) = 1;
  iVar2 = FUN_0095324e(*param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_0093a0ae(DAT_00a6b0ac);
    if (iVar2 == 0) {
      param_2 = -1;
      if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
        param_2 = 1;
      }
      FUN_0095d788((*(int *)(*(int *)(iVar1 + 0x10) + 8) / 0x78) * param_1[7] * param_2 + param_1[6]
                  );
      *(undefined4 *)(iVar1 + 8) = 1;
    }
  }
  return 0;
}

