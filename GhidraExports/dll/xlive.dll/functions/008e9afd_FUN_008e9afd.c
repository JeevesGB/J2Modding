// FUN_008e9afd at 008e9afd

int __fastcall FUN_008e9afd(int param_1)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  _Dst = (void *)FUN_00543191(0x344);
  *(void **)(param_1 + 0xc904) = _Dst;
  memset(_Dst,0,0x344);
  puVar3 = (undefined4 *)(param_1 + 0xc8d0);
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc904) + 0x32c);
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_008d96c4(&local_14);
  iVar1 = FUN_00984cb5(&local_10,&local_c,&local_8);
  if (-1 < iVar1) {
    if (local_14 < local_10) {
      iVar1 = -0x7ff8ff86;
    }
    else {
      iVar1 = (local_10 - local_8) + iVar2;
      iVar1 = FUN_0098502f(*(undefined4 *)(param_1 + 0xc8c8),*(undefined4 *)(param_1 + 0xc8cc),0x344
                           ,*(undefined4 *)(param_1 + 0xc904),0x806,param_1 + 0x34f0,param_1,iVar2,
                           local_10,iVar1 - local_c,local_c,iVar1,local_8);
      if (-1 < iVar1) {
        *(int *)(param_1 + 0xc900) = iVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

