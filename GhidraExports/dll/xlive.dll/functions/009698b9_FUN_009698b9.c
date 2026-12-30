// FUN_009698b9 at 009698b9

int FUN_009698b9(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_0093e61e(param_1,&local_8);
  uVar4 = 0;
  if ((local_8 == 0) || (iVar2 = FUN_009698b9(local_8,param_2 + -1,param_3,param_4), -1 < iVar2)) {
    iVar2 = FUN_0093e6f7(param_1,&local_10);
    if ((iVar2 != 0) && (local_10 != 0)) {
      do {
        uVar1 = *(undefined4 *)(param_3 + 8);
        FUN_00961375(param_3,&DAT_00404374,*(undefined4 *)(iVar2 + 0x10));
        iVar3 = (*param_4)(param_1,param_2 * 0x100 + uVar4,iVar2,param_3,local_c);
        if (iVar3 < 0) {
          FUN_0096938e(uVar1);
          return iVar3;
        }
        FUN_0096938e(uVar1);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x34;
      } while (uVar4 < local_10);
    }
    iVar2 = 0;
  }
  return iVar2;
}

