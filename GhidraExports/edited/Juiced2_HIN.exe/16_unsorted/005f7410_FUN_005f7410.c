// FUN_005f7410 at 005f7410

undefined4 FUN_005f7410(void)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  float *unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar3 = (undefined4 *)FUN_0057c8d0();
  (*(code *)**(undefined4 **)*puVar3)(local_8);
  if (local_4 != (undefined1 *)0x0) {
    iVar1 = *(int *)(unaff_retaddr + 4);
    uVar4 = InterlockedDecrement((LONG *)(&stack0x00000004 + iVar1));
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*(int *)(local_4 + iVar1 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
  }
  fVar2 = (float)unaff_EDI;
  if (unaff_EDI < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *unaff_ESI = fVar2;
  fVar2 = (float)local_c;
  if (local_c < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  unaff_ESI[1] = fVar2;
  return 1;
}

