// FUN_0096bc58 at 0096bc58

void __thiscall FUN_0096bc58(int param_1,uint param_2)

{
  undefined4 uVar1;
  short *psVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x200));
  psVar2 = (short *)((param_2 & 0x1ff) * 0xc + *(int *)(param_1 + (param_2 >> 9 & 0x7f) * 4));
  uVar1 = *(undefined4 *)(param_1 + 0x224);
  psVar2[2] = -1;
  psVar2[3] = -1;
  *(undefined4 *)(psVar2 + 4) = uVar1;
  *psVar2 = *psVar2 + 1;
  psVar2[1] = 0;
  *(uint *)(*(int *)(param_1 + ((int)*(uint *)(param_1 + 0x224) >> 9 & 0x7fU) * 4) + 4 +
           (*(uint *)(param_1 + 0x224) & 0x1ff) * 0xc) = param_2 & 0xffff;
  *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + -1;
  *(uint *)(param_1 + 0x224) = param_2 & 0xffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x200));
  return;
}

