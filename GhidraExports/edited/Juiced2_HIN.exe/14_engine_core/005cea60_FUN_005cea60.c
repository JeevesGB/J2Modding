// FUN_005cea60 at 005cea60

undefined4 * __thiscall FUN_005cea60(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  
  puVar1 = (undefined4 *)(*(int *)(unaff_EDI + 4) + ((int)this - (int)param_1 >> 2) * -4);
  puVar2 = param_1;
  if (this != *(void **)(unaff_EDI + 4)) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)this;
      }
      this = (void *)((int)this + 4);
      puVar2 = puVar2 + 1;
    } while (this != *(undefined4 **)(unaff_EDI + 4));
  }
  *(undefined4 **)(unaff_EDI + 4) = puVar1;
  if (param_1 < puVar1) {
    puVar1 = param_1;
  }
  return puVar1;
}

