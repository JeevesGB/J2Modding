// FUN_007a37f1 at 007a37f1

undefined4 FUN_007a37f1(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_24 [4];
  int local_20;
  int local_8;
  
  uVar5 = 0;
  local_8 = (*DAT_00cc777a)(0,0,0xf003f);
  if (local_8 == 0) {
    return 0;
  }
  iVar3 = (*DAT_00cc777e)(local_8,s_UserAccess7_00c8a604,0xf01ff);
  if (iVar3 == 0) goto LAB_007a3883;
  iVar4 = (*DAT_00cc7772)(iVar3,1,local_24);
  pcVar1 = DAT_00cc74b2;
  if (iVar4 == 0) {
LAB_007a386e:
    iVar4 = (*DAT_00cc7776)(iVar3);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = 1;
    }
  }
  else {
    (*DAT_00cc74b2)(100);
    pcVar2 = DAT_00cc7786;
    while ((iVar4 = (*pcVar2)(iVar3,local_24), iVar4 != 0 && (local_20 == 3))) {
      (*pcVar1)(100);
    }
    if (local_20 == 1) goto LAB_007a386e;
    uVar5 = 0;
  }
  (*DAT_00cc7782)(iVar3);
LAB_007a3883:
  (*DAT_00cc7782)(local_8);
  return uVar5;
}

