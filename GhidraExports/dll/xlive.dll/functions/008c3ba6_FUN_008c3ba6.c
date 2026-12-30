// FUN_008c3ba6 at 008c3ba6

void __thiscall FUN_008c3ba6(int param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x40) = param_2;
  local_c = param_1;
  local_8 = param_1;
  local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x7d);
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x56);
  if (param_3 == '\0') {
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x5d);
  }
  else {
    uVar1 = FUN_0086b92a(1,0x29);
  }
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x6e);
  FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar1,2,&local_c,0,0,2);
  return;
}

