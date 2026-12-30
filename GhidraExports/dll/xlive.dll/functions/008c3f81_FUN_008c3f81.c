// FUN_008c3f81 at 008c3f81

void __thiscall FUN_008c3f81(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_80c;
  undefined2 local_808 [1024];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),99);
  local_80c = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x5c);
  local_808[0] = 0;
  uVar2 = FUN_008bd7a3(param_2);
  FUN_004d9674(local_808,0x400,uVar2,param_3);
  FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,local_808,1,&local_80c,0,0,1);
  FUN_0045228a();
  return;
}

