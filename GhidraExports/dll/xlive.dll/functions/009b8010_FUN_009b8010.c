// FUN_009b8010 at 009b8010

undefined8 __thiscall FUN_009b8010(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c8);
  uVar2 = *(uint *)(param_1 + 0x1cc);
  *(uint *)(param_1 + 0x1cc) = uVar2 + (0xfffffffe < uVar1);
  *(uint *)(param_1 + 0x1c8) = uVar1 + 1;
  return CONCAT44(param_2 << 0x1c | uVar2 & 0xfffffff,uVar1);
}

