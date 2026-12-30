// __onexit_nolock at 00403a64

/* Library Function - Single Match
    __onexit_nolock
   
   Library: Visual Studio 2005 Release */

undefined4 __onexit_nolock(undefined4 param_1)

{
  uint uVar1;
  undefined4 *_Memory;
  undefined4 *puVar2;
  size_t sVar3;
  size_t sVar4;
  void *pvVar5;
  
  _Memory = (undefined4 *)__decode_pointer(DAT_00443488);
  puVar2 = (undefined4 *)__decode_pointer(DAT_00443484);
  if (_Memory <= puVar2) {
    uVar1 = ((int)puVar2 - (int)_Memory) + 4;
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
        puVar2 = (undefined4 *)((int)pvVar5 + ((int)puVar2 - (int)_Memory >> 2) * 4);
        DAT_00443488 = __encode_pointer(pvVar5);
      }
      *puVar2 = param_1;
      DAT_00443484 = __encode_pointer(puVar2 + 1);
      return param_1;
    }
  }
  return 0;
}

