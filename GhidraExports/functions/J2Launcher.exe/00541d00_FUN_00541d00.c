// FUN_00541d00 at 00541d00

undefined4 FUN_00541d00(undefined4 param_1,int param_2,int param_3,void *param_4,size_t *param_5)

{
  size_t sVar1;
  int iVar2;
  size_t *psVar3;
  int *_Memory;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_214;
  undefined1 local_210 [260];
  undefined1 local_10c [260];
  size_t local_8;
  
  psVar3 = param_5;
  sVar1 = *param_5;
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar4 = 2;
  }
  else {
    local_214 = param_1;
    param_5 = (size_t *)(sVar1 + 0xb);
    FUN_005d8620(local_210,param_2);
    FUN_005d8620(local_10c,param_3);
    local_8 = *psVar3;
    _Memory = _malloc(sVar1 + 0xb);
    if (_Memory != (int *)0x0) {
      iVar5 = FUN_005414e0(10,&local_214,0x210,_Memory,&param_5);
      iVar2 = *_Memory;
      if ((iVar5 == 0) && (iVar2 != 0)) {
        sVar1 = _Memory[1];
        *psVar3 = sVar1;
        if ((param_4 != (void *)0x0) && (sVar1 != 0)) {
          FID_conflict__memcpy(param_4,_Memory + 2,sVar1);
        }
      }
      _free(_Memory);
      if ((iVar5 == 0) && (iVar2 != 0)) {
        return 0;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

