// FUN_00488543 at 00488543

void FUN_00488543(void)

{
  undefined *puVar1;
  int iVar2;
  void *_Memory;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_8 [4];
  
  piVar3 = (int *)FUN_00487c2c(local_8,&stack0x00000004);
  if ((undefined *)*piVar3 != PTR_LOOP_009e87a0) {
    FUN_004884b9(&stack0x00000004);
  }
  piVar3 = (int *)FUN_00487c2c(local_8,&stack0x00000004);
  puVar1 = (undefined *)*piVar3;
  if (puVar1 != PTR_LOOP_009e87ac) {
    iVar2 = *(int *)(puVar1 + 0x10);
    for (puVar4 = *(undefined4 **)(iVar2 + 4); puVar4 != *(undefined4 **)(iVar2 + 8);
        puVar4 = puVar4 + 1) {
      (*DAT_00cc7532)(*puVar4,0,0x8000);
    }
    _Memory = *(void **)(puVar1 + 0x10);
    if (_Memory != (void *)0x0) {
      FUN_005850dc();
      _free(_Memory);
    }
    FUN_00488476(&stack0x00000004);
  }
  return;
}

