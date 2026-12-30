// FUN_008d158b at 008d158b

undefined4 __fastcall FUN_008d158b(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    return 0;
  }
  uVar1 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x28),100,0xffffffff);
  return uVar1;
}

