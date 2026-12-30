// FUN_005c4970 at 005c4970

void FUN_005c4970(int param_1,int *param_2)

{
  uint *Addend;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  LONG LVar5;
  
  piVar1 = *(int **)(param_1 + 0x20);
  do {
    if (piVar1 == (int *)0x0) {
LAB_005c49fc:
      if (param_2 != (int *)0x0) {
        FUN_0056f130();
      }
      return;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      InterlockedExchangeAdd(piVar2 + 1,0x4000);
    }
    if (piVar2 != (int *)0x0) {
      Addend = (uint *)(piVar2 + 1);
      LVar5 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
        uVar3 = *Addend;
        pcVar4 = *(code **)(*piVar2 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar4)(~(uVar3 >> 0x1f) & 1);
      }
    }
    if (piVar2 == param_2) {
      *(int *)(param_1 + 0x20) = piVar1[1];
      FUN_005cdbc0(*(int **)(param_1 + 0x14));
      goto LAB_005c49fc;
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}

