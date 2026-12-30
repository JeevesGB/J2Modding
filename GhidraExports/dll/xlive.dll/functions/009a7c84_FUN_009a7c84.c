// FUN_009a7c84 at 009a7c84

undefined4 FUN_009a7c84(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_104;
  undefined4 local_100;
  uint local_84;
  uint local_80;
  undefined1 local_7c [120];
  
  if (param_2 == (int *)0x0) {
    param_2 = &DAT_0048c3f0;
  }
  iVar2 = *param_2;
  if ((iVar2 == 0xc) || (iVar2 == 0x10)) {
    FUN_009a6a6b(param_1,&local_84,iVar2);
    FUN_009a6a52(&local_104,iVar2);
    local_100 = 0;
    local_104 = 1;
    iVar1 = FUN_009a9c03(&local_84,&local_104,iVar2);
    if (0 < iVar1) {
      iVar2 = FUN_009a9c03(local_7c,param_2 + 4,iVar2 + -1);
      if (iVar2 < 1) {
        if (-1 < iVar2) {
          uVar3 = param_2[3] + -1 + (uint)(param_2[2] != 0);
          if (uVar3 < local_80) {
            return 1;
          }
          if ((uVar3 <= local_80) && (param_2[2] - 1U <= local_84)) {
            return 1;
          }
        }
        return 0;
      }
    }
  }
  return 1;
}

