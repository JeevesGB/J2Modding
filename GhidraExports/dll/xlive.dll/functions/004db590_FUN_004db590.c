// FUN_004db590 at 004db590

void __thiscall FUN_004db590(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  
  psVar3 = *(short **)(param_2 + 4);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      if (*(char *)(param_1 + 0x2c) == '\x01') {
        uVar4 = (uint)psVar3 & 0xff;
LAB_004db5ba:
        piVar1 = (int *)(*(int *)(param_1 + 0x28) + uVar2 * 4);
        *piVar1 = *piVar1 + uVar4;
      }
      else if (*(char *)(param_1 + 0x2c) == '\x02') {
        uVar4 = (uint)*psVar3;
        goto LAB_004db5ba;
      }
      psVar3 = (short *)((int)psVar3 + (uint)*(byte *)(param_1 + 0x2c));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x30));
  }
  return;
}

