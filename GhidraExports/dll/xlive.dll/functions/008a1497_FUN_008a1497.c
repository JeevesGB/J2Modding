// FUN_008a1497 at 008a1497

bool FUN_008a1497(undefined4 param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint _DstSize;
  errno_t eVar4;
  int iVar5;
  uint *puVar6;
  ushort local_14 [6];
  rsize_t local_8;
  
  puVar6 = param_3;
  piVar1 = param_2;
  *param_2 = 0;
  *param_3 = 0;
  cVar2 = FUN_008a13ce(param_1,local_14,8);
  if (cVar2 == '\0') goto LAB_008a15cc;
  param_2 = (void *)0x0;
  local_8 = 0;
  if (8 < local_14[0]) {
    iVar5 = local_14[0] - 8;
    iVar3 = FUN_00543191(iVar5);
    if (iVar3 != 0) {
      cVar2 = FUN_008a13ce(param_1,iVar3,iVar5);
      if ((cVar2 != '\0') && (iVar5 = FUN_008a1944(iVar3,iVar5,&param_2,&local_8), -1 < iVar5)) {
        if (local_8 + 8 < 0x10000) {
          local_14[0] = (short)local_8 + 8;
        }
        else {
          FUN_005431b5(param_2);
          param_2 = (void *)0x0;
          local_8 = 0;
        }
      }
      FUN_005431b5(iVar3);
    }
    puVar6 = param_3;
    if (param_2 == (void *)0x0) goto LAB_008a15cc;
  }
  iVar3 = FUN_00543191(local_14[0]);
  *piVar1 = iVar3;
  if (iVar3 != 0) {
    _DstSize = (uint)local_14[0];
    *puVar6 = _DstSize;
    if (local_14[0] < 8) {
      memcpy_s((void *)*piVar1,_DstSize,local_14,_DstSize);
    }
    else {
      eVar4 = memcpy_s((void *)*piVar1,8,local_14,8);
      if (eVar4 == 0) {
        if (param_2 == (void *)0x0) goto LAB_008a15cc;
        eVar4 = memcpy_s((void *)(*piVar1 + 8),local_8,param_2,local_8);
        if (eVar4 == 0) goto LAB_008a15bd;
      }
      FUN_005431b5(*piVar1);
      *piVar1 = 0;
      *puVar6 = 0;
    }
  }
LAB_008a15bd:
  if (param_2 != (void *)0x0) {
    FUN_005431b5(param_2);
  }
LAB_008a15cc:
  return *piVar1 != 0;
}

