// FUN_0052cb9c at 0052cb9c

void __thiscall FUN_0052cb9c(void *this,char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_3;
  iVar3 = param_3;
  if (param_3 != 0) {
    FUN_0056f0c0();
  }
  FUN_0052ca8d(unaff_ESI,param_1,this,iVar3);
  FUN_006a9c30(unaff_ESI + 6,param_1);
  *unaff_ESI = CAdObject::vftable;
  unaff_ESI[6] = CAdObject::vftable;
  FUN_0040d768(iVar1);
  puVar2 = unaff_ESI + 0x1c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0042a282((int)&param_2);
  return;
}

