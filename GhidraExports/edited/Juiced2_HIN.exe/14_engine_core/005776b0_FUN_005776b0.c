// FUN_005776b0 at 005776b0

void __thiscall FUN_005776b0(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  int *local_8;
  int *local_4;
  
  for (puVar3 = (undefined4 *)**(undefined4 **)((int)this + 0x20);
      puVar3 != *(undefined4 **)((int)this + 0x20); puVar3 = (undefined4 *)*puVar3) {
    if ((puVar3[2] == param_1) && (*(undefined4 **)((int)this + 0x34) == puVar3)) {
      (**(code **)(*(int *)this + 0x14))(1);
      break;
    }
  }
  local_4 = *(int **)((int)this + 0x20);
  piVar4 = (int *)*local_4;
  if (piVar4 != local_4) {
    do {
      piVar1 = (int *)*piVar4;
      if (param_1 == piVar4[2]) {
        bVar5 = DAT_007a0b9c == 0;
        puVar3 = (undefined4 *)piVar4[1];
        *puVar3 = piVar1;
        piVar1[1] = (int)puVar3;
        if (bVar5) {
          bVar5 = false;
LAB_00577749:
          bVar2 = false;
        }
        else {
          EnterCriticalSection(DAT_007abfa0);
          bVar5 = true;
          if (DAT_007a0b9c == 0) goto LAB_00577749;
          EnterCriticalSection(DAT_007abfa0);
          bVar2 = true;
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&local_8,(int)piVar4);
        if (bVar2) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_8 + 0x30))(piVar4);
        local_8 = (int *)0x0;
        FUN_00574ba0();
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piVar4 = piVar1;
    } while (piVar1 != local_4);
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + 4));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    FUN_0056e3b0(param_1);
  }
  return;
}

