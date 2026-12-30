// FUN_0043930a at 0043930a

undefined4 __fastcall FUN_0043930a(int param_1)

{
  int in_EAX;
  int local_14 [4];
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (0x19 < *(int *)(param_1 + 0x10)) {
    FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,"extras");
  }
  if (0x18 < *(int *)(param_1 + 0x10)) {
    FUN_0040c3c2(local_14);
    FUN_0040c480(local_14);
    FUN_00561300(0,local_14,-1);
    if (local_14[0] != 0) {
      FUN_0056e3b0(local_14[0]);
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00564870(*(int *)(param_1 + 0xc),-1);
  }
  return 1;
}

