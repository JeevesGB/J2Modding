// FUN_00646e40 at 00646e40

void FUN_00646e40(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (1 < (int)(param_2 - param_1) / 0xb0) {
    FUN_00647870(param_1);
  }
  for (; uVar1 < param_3; uVar1 = uVar1 + 0xb0) {
    if ((*(uint *)(param_1 + 0x14) <= *(uint *)(uVar1 + 0x14)) &&
       ((*(uint *)(uVar1 + 0x14) != *(uint *)(param_1 + 0x14) ||
        (*(uint *)(param_1 + 0x10) < *(uint *)(uVar1 + 0x10))))) {
      FUN_00644840();
      FUN_00647530((void *)param_2,(undefined4 *)param_1);
    }
  }
  FUN_006475b0((undefined4 *)param_1);
  return;
}

