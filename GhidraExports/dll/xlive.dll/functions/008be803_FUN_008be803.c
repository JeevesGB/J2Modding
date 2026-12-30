// FUN_008be803 at 008be803

void __fastcall FUN_008be803(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_0054cbf7(0);
  FUN_0054c1f0(0x59,0x80);
  FUN_0054cc52(uVar1);
  local_c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x7d);
  local_8 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x56);
  uVar1 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),2);
  uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x6e);
  FUN_00501174(*(undefined4 *)(param_1 + 0x228),uVar2,uVar1,2,&local_c,0,FUN_008bda92,2);
  return;
}

