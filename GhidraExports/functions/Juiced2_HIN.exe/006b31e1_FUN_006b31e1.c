// FUN_006b31e1 at 006b31e1

undefined4 __cdecl FUN_006b31e1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  _memset(unaff_ESI,0,0x1c);
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_006b3da2((int *)(param_1 + 0x24));
  unaff_ESI[1] = iVar1;
  unaff_ESI[2] = 0x14;
  iVar3 = iVar1 + -0x2a;
  iVar2 = param_2 / iVar3;
  unaff_ESI[5] = iVar3;
  unaff_ESI[4] = iVar2;
  unaff_ESI[3] = iVar2;
  unaff_ESI[6] = param_2 % iVar3;
  if (param_2 % iVar3 != 0) {
    unaff_ESI[4] = iVar2 + 1;
  }
  *unaff_ESI = unaff_ESI[4] * iVar1;
  return 0;
}

