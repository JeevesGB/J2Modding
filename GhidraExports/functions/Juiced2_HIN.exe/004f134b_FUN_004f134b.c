// FUN_004f134b at 004f134b

undefined4 __fastcall FUN_004f134b(int param_1)

{
  void *this;
  int local_18 [5];
  
  *(int *)(param_1 + 0x50) = 1 - *(int *)(param_1 + 0x50);
  FUN_0040c3c2(local_18);
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_004152a3(this,"CarVisMod",1,0,0);
  }
  else {
    FUN_004152a3(this,"CarInterior",1,0,0);
  }
  FUN_0040c480(local_18);
  FUN_00561300(2,local_18,-1);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

