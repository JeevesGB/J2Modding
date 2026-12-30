// FUN_00426fad at 00426fad

void __thiscall FUN_00426fad(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  
  piVar3 = (int *)(param_1 + 0x114);
  if (*piVar3 != 0) {
    FUN_005c5f40(this,"REPLAYSPLINE",(int)local_10);
    if (local_c != 0) {
      (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 4))(local_10);
    }
    local_14 = 0;
    FUN_0044acb6();
    FUN_00499328();
    FUN_0042a282((int)local_10);
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x14c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00418964(1);
  }
  FUN_0042b5bf();
  FUN_0044acb6();
  FUN_00499328();
  FUN_005b7a60(*piVar3);
  *(undefined4 *)(*piVar3 + 300) = 1;
  local_c = *piVar3;
  if (local_c != 0) {
    FUN_0056f0c0();
  }
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(local_10);
  FUN_0042a282((int)&local_14);
  return;
}

