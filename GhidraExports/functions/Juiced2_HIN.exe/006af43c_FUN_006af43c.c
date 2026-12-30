// FUN_006af43c at 006af43c

void __cdecl FUN_006af43c(uint *param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = param_1[7];
  *(undefined1 *)((ushort)uVar3 + 0x1e + (int)param_1) = 0x80;
  if ((ushort)uVar3 < 0x38) {
    *(short *)(param_1 + 7) = (short)param_1[7] + 1;
    uVar2 = (ushort)param_1[7];
    while (uVar2 < 0x38) {
      *(undefined1 *)(uVar2 + 0x1e + (int)param_1) = 0;
      *(short *)(param_1 + 7) = (short)param_1[7] + 1;
      uVar2 = (ushort)param_1[7];
    }
  }
  else {
    *(short *)(param_1 + 7) = (short)param_1[7] + 1;
    uVar2 = (ushort)param_1[7];
    while (uVar2 < 0x40) {
      *(undefined1 *)(uVar2 + 0x1e + (int)param_1) = 0;
      *(short *)(param_1 + 7) = (short)param_1[7] + 1;
      uVar2 = (ushort)param_1[7];
    }
    FUN_006af24f(param_1);
    while ((ushort)param_1[7] < 0x38) {
      *(undefined1 *)((ushort)param_1[7] + 0x1e + (int)param_1) = 0;
      *(short *)(param_1 + 7) = (short)param_1[7] + 1;
    }
  }
  uVar3 = param_1[6];
  *(char *)((int)param_1 + 0x56) = (char)(uVar3 >> 0x18);
  *(char *)(param_1 + 0x16) = (char)(uVar3 >> 8);
  *(char *)((int)param_1 + 0x59) = (char)param_1[6];
  uVar1 = param_1[5];
  *(char *)((int)param_1 + 0x57) = (char)(uVar3 >> 0x10);
  *(char *)((int)param_1 + 0x5a) = (char)(uVar1 >> 0x18);
  *(char *)(param_1 + 0x17) = (char)(uVar1 >> 8);
  *(char *)((int)param_1 + 0x5b) = (char)(uVar1 >> 0x10);
  *(char *)((int)param_1 + 0x5d) = (char)param_1[5];
  FUN_006af24f(param_1);
  return;
}

