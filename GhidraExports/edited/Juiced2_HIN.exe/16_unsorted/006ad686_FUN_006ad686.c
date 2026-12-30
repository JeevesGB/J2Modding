// FUN_006ad686 at 006ad686

undefined4 FUN_006ad686(undefined2 param_1,int param_2)

{
  void *pvVar1;
  
  if (param_2 != 0) {
    do {
      pvVar1 = FUN_006ad48a(2,*(undefined4 *)(param_2 + 0xc),param_1,
                            *(undefined4 *)(*(int *)(param_2 + 0x18) + 4));
      if (pvVar1 == (void *)0x0) break;
      *(undefined4 *)((int)pvVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
      *(void **)(param_2 + 0x1c) = pvVar1;
      param_2 = *(int *)((int)pvVar1 + 0x1c);
    } while (param_2 != 0);
    if (param_2 != 0) {
      return 8;
    }
  }
  return 0;
}

