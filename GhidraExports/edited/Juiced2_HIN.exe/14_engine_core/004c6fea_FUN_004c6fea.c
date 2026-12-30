// FUN_004c6fea at 004c6fea

undefined4 FUN_004c6fea(int param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  uVar1 = FUN_004c7036();
  if (param_1 == CONCAT22(extraout_var,uVar1)) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    uVar2 = 1;
  }
  else {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    uVar2 = 0;
  }
  return uVar2;
}

