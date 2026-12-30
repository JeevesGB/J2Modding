// FUN_009867a4 at 009867a4

undefined4 __thiscall
FUN_009867a4(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_8;
  
  puVar1 = (uint *)(param_2 * 0x10 + param_1);
  local_8 = 1 << (byte)(*puVar1 >> 0x1e);
  uVar3 = 0;
  FUN_00982780(puVar1[1],local_8,local_8,param_5);
  uVar2 = *puVar1 >> 0x1e;
  if (uVar2 == 0) {
    param_2 = CONCAT13((undefined1)param_3,(undefined3)param_2);
    uVar3 = FUN_004e37fc((int)&param_2 + 3,1);
  }
  else if (uVar2 == 1) {
    param_5 = param_3 & 0xffff;
    uVar3 = FUN_004e3837(&param_5,1);
  }
  else if (uVar2 == 2) {
    local_8 = param_3;
    uVar3 = FUN_004e388d(&local_8,1);
  }
  else if (uVar2 == 3) {
    uVar3 = FUN_009829a6(&param_3,1);
  }
  return uVar3;
}

