// FUN_009a7c00 at 009a7c00

undefined4 FUN_009a7c00(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_104 [128];
  int local_84 [32];
  
  if (param_4 == (int *)0x0) {
    param_4 = &DAT_0048c3f0;
  }
  iVar1 = *param_4;
  if ((iVar1 == 0xc) || (iVar1 == 0x10)) {
    if (param_1 != 0) {
      FUN_009a6a6b(param_1,local_84,iVar1);
    }
    FUN_009a6a6b(param_2,local_104,iVar1);
    piVar2 = local_84;
    if (param_1 == 0) {
      piVar2 = param_4 + 2 + iVar1 * 2;
    }
    iVar3 = FUN_009a98ad(param_3,piVar2,local_104,param_4 + 2,iVar1);
    if (iVar3 != 0) {
      FUN_009a6a6b(param_3,param_3,iVar1);
      return 1;
    }
  }
  return 0;
}

