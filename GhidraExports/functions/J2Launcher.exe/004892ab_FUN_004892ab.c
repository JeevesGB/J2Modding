// FUN_004892ab at 004892ab

undefined4
FUN_004892ab(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_00489228();
  uVar2 = FUN_00489228();
  iVar3 = FUN_0048924f(uVar1);
  if (iVar3 < 0) {
    uVar4 = 1;
  }
  else {
    iVar3 = iVar3 * 0xc;
    if ((*(int *)(&DAT_009e8820 + iVar3) == 0) && (*(uint *)(&DAT_009e8824 + iVar3) == 0)) {
      *(uint *)(&DAT_009e8824 + iVar3) = uVar2 ^ uVar1;
      *(undefined4 *)(&DAT_009e8820 + iVar3) = param_3;
      *(undefined4 **)(&DAT_009e8828 + iVar3) = param_4;
    }
    else {
      if (*(uint *)(&DAT_009e8824 + iVar3) != (uVar2 ^ uVar1)) {
        return 4;
      }
      *(undefined4 *)(&DAT_009e8820 + iVar3) = param_3;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(&DAT_009e8828 + iVar3);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

