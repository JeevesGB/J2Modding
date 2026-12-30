// FUN_006a0ec0 at 006a0ec0

void FUN_006a0ec0(void)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  int *local_24;
  longlong lStack_20;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  FUN_005706a0(&local_24);
  piVar2 = local_24;
  (**(code **)(*local_24 + 0x18))();
  local_24 = &iStack_10;
  uVar1 = rdtsc();
  uStack_c = (undefined4)((ulonglong)uVar1 >> 0x20);
  iStack_10 = (int)uVar1;
  Sleep(100);
  local_24 = &iStack_18;
  uVar1 = rdtsc();
  uStack_14 = (undefined4)((ulonglong)uVar1 >> 0x20);
  iStack_18 = (int)uVar1;
  fVar4 = (float10)(**(code **)(*piVar2 + 0x14))();
  local_24 = (int *)CONCAT22(local_24._2_2_,in_FPUControlWord);
  lStack_20 = (longlong)ROUND(fVar4 * (float10)1e+06);
  DAT_007a1038 = (uint)(iStack_18 - iStack_10) / (uint)lStack_20;
  uVar3 = InterlockedDecrement(piVar2 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

