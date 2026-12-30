// FUN_008ad21d at 008ad21d

void __thiscall FUN_008ad21d(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = 4;
  piVar3 = (int *)(param_1 + 0x40);
  do {
    if (*piVar3 == 0) {
      puVar1 = (undefined4 *)(param_1 + 0xe0 + iVar2 * 4);
      *(int *)(param_1 + 0x30 + iVar2 * 4) = param_2;
      FUN_00557018(*puVar1,1);
      FUN_00942c3e(*puVar1,1);
      if (param_2 == 1) {
        uVar4 = 0x1e;
      }
      else if (param_2 == 2) {
        uVar4 = 0x1a;
      }
      else if (param_2 == 3) {
        uVar4 = 0x1c;
      }
      else if (param_2 == 4) {
        uVar4 = 0x1d;
      }
      else if (param_2 == 5) {
        uVar4 = 0x21;
      }
      else {
        if (param_2 != 6) {
          return;
        }
        uVar4 = 0x1f;
      }
      uVar4 = FUN_008a362d(uVar4);
      FUN_00883e75(*puVar1,uVar4);
      return;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + -1;
  } while (-1 < iVar2);
  return;
}

