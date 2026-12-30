// FUN_009c57bc at 009c57bc

int __thiscall FUN_009c57bc(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_20 [20];
  int local_c;
  undefined4 local_8;
  
  FUN_0093e61e(*(undefined4 *)(param_1 + 4),&local_8);
  FUN_009cbe93(0,0,0,param_2);
  local_c = FUN_009424db(local_8,local_20);
  if (-1 < local_c) {
    uVar1 = FUN_009c55f8(*(undefined4 *)(param_1 + 4));
    uVar2 = FUN_009c562c(*(undefined4 *)(param_1 + 4));
    FUN_009c5693(*(undefined4 *)(param_1 + 4),0,0);
    if (uVar2 < uVar1) {
      *(uint *)(param_1 + 0x1c) = uVar1 - uVar2;
      FUN_009c5544();
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return local_c;
}

