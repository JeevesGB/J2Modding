// FUN_009c7985 at 009c7985

int __thiscall
FUN_009c7985(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined1 param_6,char param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xbc) = param_3;
  *(int *)(param_1 + 0xc0) = param_8;
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  *(undefined1 *)(param_1 + 0x6a4) = param_6;
  DAT_00abe990 = 0;
  _param_6 = 0;
  if ((char)param_4 != '\0') {
    iVar2 = FUN_009c63be(param_2,(undefined4 *)(param_1 + 8),&param_6,param_5 & 0xff);
    if (-1 < iVar2) {
      FUN_00547c82(param_1 + 0xc,0x1b,L"memory://%X,%X",*(undefined4 *)(param_1 + 8),_param_6);
    }
  }
  if (param_7 != '\0') {
    piVar1 = (int *)(param_1 + 0x48);
    *piVar1 = 0;
    FUN_00542bcd(0xd,0,0,0,param_2,0,piVar1,0);
    if (*piVar1 != 0) {
      iVar2 = FUN_00543191(*piVar1);
      *(int *)(param_1 + 0x44) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00542bcd(0xd,0,0,0,param_2,iVar2,piVar1,0);
        if ((iVar2 == 0) && (*piVar1 != 0)) {
          FUN_00547c82(param_1 + 0x4c,0x1b,L"memory://%X,%X",*(undefined4 *)(param_1 + 0x44),*piVar1
                      );
        }
      }
    }
  }
  iVar2 = FUN_0050136d(&param_4,&param_6);
  if (-1 < iVar2) {
    FUN_00547c82(param_1 + 0x82,0x1b,L"memory://%X,%X",param_4,_param_6);
  }
  param_5 = param_1 + 0xc4;
  iVar2 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_5,0,0xffffffff);
  if (-1 < iVar2) {
    if (param_8 == 0) {
      iVar2 = FUN_009c7929();
    }
    else {
      *(undefined4 *)(param_1 + 0x310) = 0xffffffff;
      FUN_009c6d3f(param_8,param_2,*(undefined1 *)(param_1 + 0x6a4));
      if (*(int *)(param_1 + 0xbc) != 0) {
        FUN_00942c3e(*(int *)(param_1 + 0xbc),1);
      }
      iVar2 = FUN_009c3acd(param_1 + 0x318);
      if ((-1 < iVar2) || (iVar2 == -0x7ffffff6)) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

