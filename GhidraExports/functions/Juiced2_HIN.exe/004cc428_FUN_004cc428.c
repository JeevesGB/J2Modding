// FUN_004cc428 at 004cc428

void FUN_004cc428(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  void *pvVar2;
  
  iVar1 = *(int *)(in_EAX + 0x80);
  if (*(int *)(in_EAX + 0x7c) == iVar1 * 0x10 + *(int *)(in_EAX + 0x78)) {
    pvVar2 = (void *)(((uint)(iVar1 * 3) >> 1) + 1);
    if (iVar1 == 0) {
      pvVar2 = (void *)0x1;
    }
    FUN_00499a37(pvVar2);
  }
  pvVar2 = *(void **)(in_EAX + 0x7c);
  *(int *)(in_EAX + 0x7c) = (int)pvVar2 + 0x10;
  if (pvVar2 != (void *)0x0) {
    FUN_00418688(pvVar2,param_1);
  }
  return;
}

