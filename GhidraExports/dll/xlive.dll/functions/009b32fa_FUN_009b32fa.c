// FUN_009b32fa at 009b32fa

short __fastcall FUN_009b32fa(int param_1)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = *(short *)(param_1 + 0x274);
  piVar1 = (int *)(param_1 + 0x304);
  if ((int *)*piVar1 != piVar1) {
    sVar2 = *(short *)((-(uint)((int *)*piVar1 != piVar1) & (uint)*piVar1) + 0x130);
    if (0x7fff < (ushort)(sVar2 - sVar3)) {
      sVar3 = sVar2;
    }
  }
  return sVar3;
}

