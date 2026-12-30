// FUN_009bb6bb at 009bb6bb

int __fastcall FUN_009bb6bb(int *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = param_1 + 2;
  bVar3 = true;
  param_1[0x103] = (int)piVar1;
LAB_009bb7a8:
  iVar5 = FUN_009bae86(1);
  if (iVar5 < 0) {
    iVar5 = (param_1[0x103] - (int)param_1) + -8;
    if (((iVar5 == 0) || (bVar3)) ||
       (iVar5 = (**(code **)(*param_1 + 4))(piVar1,iVar5,0), -1 < iVar5)) {
      iVar5 = 0;
    }
    return iVar5;
  }
  if ((char)param_1[0x105] != '<') goto LAB_009bb72a;
  iVar5 = (param_1[0x103] - (int)param_1) + -8;
  if ((iVar5 != 0) && (!bVar3)) {
    iVar5 = (**(code **)(*param_1 + 4))(piVar1,iVar5,0);
    if (iVar5 < 0) {
      return iVar5;
    }
    bVar3 = true;
  }
  param_1[0x104] = 1;
  param_1[0x103] = (int)piVar1;
  iVar5 = FUN_009bb37e();
  if (iVar5 < 0) {
    return iVar5;
  }
  goto LAB_009bb7a0;
LAB_009bb72a:
  if ((char)param_1[0x105] == '&') {
    param_1[0x104] = 1;
    iVar5 = FUN_009bb08b();
    if (iVar5 < 0) {
      return iVar5;
    }
  }
  if (((bVar3) && (cVar2 = (char)param_1[0x105], cVar2 != ' ')) &&
     ((cVar2 != '\n' && ((cVar2 != '\r' && (cVar2 != '\t')))))) {
    bVar3 = false;
  }
  *(char *)param_1[0x103] = (char)param_1[0x105];
  param_1[0x103] = param_1[0x103] + 1;
  uVar4 = (param_1[0x103] - (int)param_1) - 8;
  if (0x3ff < uVar4) {
    if ((!bVar3) && (iVar5 = (**(code **)(*param_1 + 4))(piVar1,uVar4,1), iVar5 < 0)) {
      return iVar5;
    }
    bVar3 = true;
LAB_009bb7a0:
    param_1[0x103] = (int)piVar1;
  }
  goto LAB_009bb7a8;
}

