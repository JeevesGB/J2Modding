// FUN_00608a40 at 00608a40

int __fastcall FUN_00608a40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar3) {
    piVar2 = (int *)(*(int *)(param_1 + -4) * 0x58 + param_1 + 0x54);
    do {
      piVar1 = piVar2 + -0x26;
      piVar2 = piVar2 + -0x16;
      switch(*piVar1) {
      case 3:
        if (*piVar2 != 0) {
          FUN_0056e3b0(*piVar2);
        }
        break;
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
        piVar1 = (int *)*piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *piVar2 = 0;
        }
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  FUN_0056e3b0(param_1 + -4);
  return param_1 + -4;
}

