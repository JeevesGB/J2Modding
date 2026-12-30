// FUN_0085c91f at 0085c91f

void __thiscall FUN_0085c91f(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puStack_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_8;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)&local_20;
  puStack_2c = &local_20;
  local_20 = 0;
  iVar1 = (**(code **)(*param_3 + 4))(&local_1c,0x18);
  if (-1 < iVar1) {
    if (0x2800 < uStack_14) {
      FUN_0045228a();
      return;
    }
    *(undefined4 *)(param_1 + 4) = unaff_EDI;
    *(undefined4 *)(param_1 + 8) = unaff_ESI;
    *(undefined4 *)(param_1 + 0xc) = local_20;
    *(undefined4 *)(param_1 + 0x10) = local_1c;
    *(undefined4 *)(param_1 + 0x14) = uStack_18;
    iVar1 = FUN_0085b6aa(uStack_14,param_1 + 0x18);
    if (iVar1 < 0) {
      FUN_0045228a();
      return;
    }
    iVar1 = (**(code **)(*param_3 + 4))
                      (*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),uStack_14,&puStack_2c);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x44) = uStack_8;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 500;
    }
  }
  FUN_0045228a();
  return;
}

