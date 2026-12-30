// FUN_005838a0 at 005838a0

void FUN_005838a0(int param_1)

{
  short *psVar1;
  DWORD DVar2;
  void *unaff_EDI;
  
  psVar1 = FUN_00581cb0((int)unaff_EDI,*(short *)(param_1 + 0x10));
  if (psVar1 != *(short **)((int)unaff_EDI + 0x5dc)) {
    DVar2 = GetTickCount();
    if ((float)CONCAT44(-(uint)(DVar2 < *(uint *)(psVar1 + 8)) - *(int *)(psVar1 + 10),
                        DVar2 - *(uint *)(psVar1 + 8)) * *(float *)(psVar1 + 0xc) < 6.0) {
      FUN_00585a90(unaff_EDI,*(short *)(param_1 + 6),0x18,0);
    }
  }
  return;
}

