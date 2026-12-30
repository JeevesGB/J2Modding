// FUN_0055d436 at 0055d436

void __fastcall FUN_0055d436(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  (**(code **)(*param_1 + 0x28))();
  piVar4 = (int *)param_1[7];
  while (piVar4 != param_1 + 7) {
    piVar2 = piVar4 + -0x8e;
    piVar1 = piVar4 + -0x8d;
    piVar4 = (int *)*piVar4;
    iVar3 = FUN_0055d1ce(*piVar1);
    if (((&DAT_00a62c18)[iVar3 * 0xc] & 0x40) != 0) {
      (**(code **)(*param_1 + 0x14))(piVar2,0);
    }
  }
  (**(code **)(*param_1 + 0x2c))();
  return;
}

