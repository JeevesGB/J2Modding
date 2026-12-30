// FUN_0045a9d6 at 0045a9d6

void FUN_0045a9d6(int *param_1,int *param_2)

{
  undefined4 *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  int *piVar4;
  
  piVar1 = param_2;
  FUN_0046c306(param_1,param_2);
  FUN_0046cbd4(piVar1);
  iVar2 = DAT_007992a8;
  piVar4 = (int *)0x0;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 1;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 0;
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  *(uint *)(unaff_ESI + 0x5c) = (uint)(*(int *)(iVar2 + 0x1c) != 1);
  if (((0x3fffffff < (int)((param_1[0x19] & 0xffffffc0U) * 0x800000)) ||
      ((*(byte *)(*param_1 + 3) & 1) != 0)) || (iVar2 = FUN_0046b38e(), iVar2 != 0)) {
    *(undefined4 *)(unaff_ESI + 0x58) = 1;
  }
  while( true ) {
    this = (undefined4 *)(*piVar1 + 0x168);
    param_2 = (int *)*this;
    param_1 = piVar4;
    piVar3 = (int *)FUN_00524444(this,(int *)&param_1);
    if ((int *)*piVar3 == param_2) break;
    *(int **)(unaff_ESI + 0x21c) = piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
  }
  return;
}

