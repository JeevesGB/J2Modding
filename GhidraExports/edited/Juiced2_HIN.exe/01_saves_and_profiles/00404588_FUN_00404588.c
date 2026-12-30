// FUN_00404588 at 00404588

void FUN_00404588(float param_1)

{
  void *in_EAX;
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  
  if (*(int *)((int)in_EAX + 0x20) == 0) {
    iVar2 = FUN_00404640();
    if (iVar2 == 0) {
      if ((*(int *)(DAT_007a08e8 + 0x78) != 0) && (*(int *)((int)in_EAX + 0x24) == 0)) {
        FUN_0052e530(1,0x41a00000,DAT_007967f8);
      }
      if ((*(int *)(DAT_007a08e8 + 0x54) != 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8) != 0)
         ) {
        FUN_00434e5d(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54));
      }
    }
  }
  else {
    fVar3 = *(float *)((int)in_EAX + 0x1c) - param_1;
    *(float *)((int)in_EAX + 0x1c) = fVar3;
    if (fVar3 < 0.0) {
      *(undefined4 *)((int)in_EAX + 0x20) = 0;
      uVar1 = FUN_004038b7(in_EAX,*(undefined4 *)((int)in_EAX + 0x10),
                           *(undefined4 *)((int)in_EAX + 0x14),*(undefined4 *)((int)in_EAX + 0x18),
                           48000,0,0xf,0xf);
      *(undefined4 *)((int)in_EAX + 0x28) = uVar1;
    }
  }
  return;
}

