// FUN_00989221 at 00989221

undefined4 __thiscall FUN_00989221(undefined4 param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar5;
  
  iVar5 = 0;
  if ((((param_2 == (int *)0x0) || (param_3 == (uint *)0x0)) || (*param_3 < 4)) ||
     (uVar1 = *param_2 * 5 + 4, (int)*param_3 < (int)uVar1)) {
LAB_00989285:
    uVar4 = 0;
  }
  else {
    *param_3 = uVar1;
    FUN_00970a80(unaff_EDI,unaff_ESI,unaff_EBX,param_1,unaff_EBP);
    if (0 < *param_2) {
      do {
        iVar3 = FUN_00988992();
        if ((iVar3 == 0) || (cVar2 = FUN_009890ad(), cVar2 == '\0')) goto LAB_00989285;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *param_2);
    }
    uVar4 = 1;
  }
  return uVar4;
}

