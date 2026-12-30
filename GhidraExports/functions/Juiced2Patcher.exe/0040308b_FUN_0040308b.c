// FUN_0040308b at 0040308b

int __cdecl FUN_0040308b(int param_1)

{
  uint uVar1;
  int *_Memory;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  void *pvVar5;
  int iVar6;
  
  _Memory = (int *)FUN_004025e8(DAT_0040b8a8);
  piVar2 = (int *)FUN_004025e8(DAT_0040b8a4);
  if (_Memory <= piVar2) {
    uVar1 = ((int)piVar2 - (int)_Memory) + 4;
    if (3 < uVar1) {
      sVar3 = __msize(_Memory);
      if (sVar3 < uVar1) {
        sVar4 = 0x800;
        if (sVar3 < 0x800) {
          sVar4 = sVar3;
        }
        if ((sVar4 + sVar3 < sVar3) ||
           (pvVar5 = __realloc_crt(_Memory,sVar4 + sVar3), pvVar5 == (void *)0x0)) {
          if (sVar3 + 0x10 < sVar3) {
            return 0;
          }
          pvVar5 = __realloc_crt(_Memory,sVar3 + 0x10);
          if (pvVar5 == (void *)0x0) {
            return 0;
          }
        }
        piVar2 = (int *)((int)pvVar5 + ((int)piVar2 - (int)_Memory >> 2) * 4);
        DAT_0040b8a8 = FUN_00402571((int)pvVar5);
      }
      iVar6 = FUN_00402571(param_1);
      *piVar2 = iVar6;
      DAT_0040b8a4 = FUN_00402571((int)(piVar2 + 1));
      return param_1;
    }
  }
  return 0;
}

