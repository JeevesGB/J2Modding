// FUN_006ab77c at 006ab77c

void __fastcall FUN_006ab77c(int param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x6c);
  if (((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + 0x14) != 0x65)) &&
     (*(int *)((int)pvVar1 + 0x14) != 0x73)) {
    FUN_006aa890(pvVar1);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_006ab21c(param_1);
    return;
  }
  return;
}

