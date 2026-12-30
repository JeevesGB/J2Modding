// FUN_004fefb2 at 004fefb2

void __thiscall
FUN_004fefb2(void *this,undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4,int param_5
            ,int param_6)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = param_3;
  FUN_00689a50(this,param_2);
  FUN_0044acb6();
  FUN_00499328();
  iVar2 = __stricmp((char *)piVar1[4],"Skinned");
  if (iVar2 == 0) {
    param_3 = piVar1 + 0x52;
    pcVar3 = "Char01";
  }
  else {
    param_3 = piVar1 + 0x52;
    if (*param_3 != 0) goto LAB_004ff059;
    iVar2 = __stricmp((char *)piVar1[4],"Random");
    if (iVar2 == 0) {
      pcVar3 = "Char08";
    }
    else {
      if (param_5 != 0) {
        FUN_004feefa(&param_2,(char *)piVar1[4]);
        FUN_0044acb6();
        FUN_0040c332((int *)&param_2);
      }
      pcVar3 = (char *)piVar1[4];
    }
  }
  FUN_00673f60(param_3,pcVar3);
LAB_004ff059:
  piVar1 = param_3;
  iVar2 = FUN_00674800((int)param_3);
  if (((iVar2 == 0) && (iVar2 = FUN_006748b0(), iVar2 != 0)) &&
     (iVar2 = FUN_00675cd0("harness"), iVar2 != 0)) {
    FUN_00674840((int)piVar1,iVar2 + -1);
  }
  FUN_00674a50(piVar1,(uint)(param_6 != 0),(uint)(param_6 == 0));
  if (param_4 != (int *)0x0) {
    iVar2 = FUN_00408def();
    if ((iVar2 == 1) || (iVar2 = FUN_00408def(), iVar2 == 0)) {
      iVar2 = 2;
    }
    else {
      iVar2 = 0;
    }
    FUN_004fdf94(param_4,iVar2);
  }
  return;
}

