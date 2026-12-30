// FUN_00606a90 at 00606a90

void * FUN_00606a90(void)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  void *pvVar4;
  
  iVar1 = *(int *)(*(int *)PTR_DAT_0076986c + 8);
  sVar2 = *(size_t *)(iVar1 + 0x10);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + sVar2;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  pvVar4 = *(void **)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 0x14) == 3) {
    uVar3 = (int)pvVar4 + 2;
    pvVar4 = (void *)(uVar3 / 6);
    if (uVar3 % 6 == 0) {
      _memcpy(*(void **)(iVar1 + 4),(void *)((int)*(void **)(iVar1 + 4) + sVar2 * -4),sVar2);
      sVar2 = *(size_t *)(iVar1 + 0x10);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + sVar2;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      pvVar4 = _memcpy(*(void **)(iVar1 + 4),(void *)((int)*(void **)(iVar1 + 4) + sVar2 * -3),sVar2
                      );
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x10);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    }
  }
  return pvVar4;
}

