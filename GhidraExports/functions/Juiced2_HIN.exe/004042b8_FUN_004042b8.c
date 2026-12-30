// FUN_004042b8 at 004042b8

void __thiscall FUN_004042b8(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int *piVar5;
  int *local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x160) != 0) {
    piVar2 = FUN_005c6230(this,"whoosh",5);
    piVar3 = FUN_005c6230(extraout_ECX,"GAMECAMERA0",1);
    iVar1 = *piVar2;
    if ((piVar2[1] - iVar1 & 0xfffffff8U) != 0) {
      local_8 = iVar1;
      if (iVar1 != piVar2[1]) {
        do {
          FUN_004802e3(&local_c);
          if (local_c != 0) {
            FUN_005c4590(&local_c,FUN_004043c7,0,0);
            piVar5 = local_10;
            if (local_10 != (int *)0x0) {
              FUN_0056f0c0();
            }
            FUN_005c48f0(piVar5);
            if (local_10 != (int *)0x0) {
              FUN_0056f0d0();
              local_10 = (int *)0x0;
            }
          }
          FUN_00499328();
          local_8 = local_8 + 8;
        } while (local_8 != piVar2[1]);
      }
      iVar1 = *(int *)(param_1 + 0x154);
      for (iVar4 = *piVar3; iVar4 != piVar3[1]; iVar4 = iVar4 + 8) {
        FUN_005c4b50(iVar1);
      }
    }
    FUN_004043b2();
    if (piVar3 != (int *)0x0) {
      FUN_004043b2();
    }
  }
  return;
}

