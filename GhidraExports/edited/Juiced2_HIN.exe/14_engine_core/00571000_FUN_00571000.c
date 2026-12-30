// FUN_00571000 at 00571000

void __fastcall FUN_00571000(int *param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *local_4;
  
  piVar5 = (int *)*DAT_007ac48c;
  local_4 = param_1;
  if (piVar5 != DAT_007ac48c) {
    do {
      piVar1 = (int *)*piVar5;
      if (DAT_007a0b9c == 0) {
        bVar3 = false;
LAB_0057104d:
        bVar2 = false;
      }
      else {
        EnterCriticalSection(DAT_007abfa0);
        bVar3 = true;
        if (DAT_007a0b9c == 0) goto LAB_0057104d;
        EnterCriticalSection(DAT_007abfa0);
        bVar2 = true;
      }
      puVar4 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar4,(int *)&local_4,(int)piVar5);
      if (bVar2) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(piVar5);
      local_4 = (int *)0x0;
      FUN_00574ba0();
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar5 = piVar1;
    } while (piVar1 != DAT_007ac48c);
  }
  *DAT_007ac48c = (int)DAT_007ac48c;
  DAT_007ac48c[1] = (int)DAT_007ac48c;
  return;
}

