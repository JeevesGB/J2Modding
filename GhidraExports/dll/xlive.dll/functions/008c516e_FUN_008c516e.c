// FUN_008c516e at 008c516e

int __thiscall FUN_008c516e(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  
  *(int *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (-1 < iVar1) {
    param_2 = 0;
    puVar4 = &param_2;
    iVar1 = param_1 + 100;
    puVar3 = PTR_u_SingleLineTextInput_xur_00a69838;
    if ((*(uint *)(param_1 + 0x6c) & 0x40000000) != 0) {
      puVar3 = PTR_u_MultiLineTextInput_xur_00a6983c;
    }
    uVar2 = FUN_008c4fcd(puVar3,iVar1,puVar4);
    iVar1 = FUN_0093c158(uVar2,puVar3,iVar1,puVar4);
    if ((iVar1 < 0) ||
       (iVar1 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),param_2,*(undefined1 *)(param_1 + 0x58)
                            ), iVar1 < 0)) {
      if (param_2 != 0) {
        FUN_00945542(param_2);
      }
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(int *)(param_1 + 0x60) = iVar1;
    }
    else {
      *param_3 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  return iVar1;
}

