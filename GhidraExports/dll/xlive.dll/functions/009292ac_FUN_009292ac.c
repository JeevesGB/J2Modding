// FUN_009292ac at 009292ac

int __thiscall FUN_009292ac(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00927891(param_2);
  piVar2 = (int *)*param_1;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (iVar1 == *piVar2) break;
    piVar2 = (int *)piVar2[3];
  }
  (**(code **)(*(int *)piVar2[1] + 4))((int *)piVar2[1]);
  piVar2[2] = piVar2[2] + 1;
  return piVar2[1];
}

