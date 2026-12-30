// FUN_00516789 at 00516789

undefined4 FUN_00516789(char *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  void *_Dst;
  int iVar2;
  undefined4 *_Memory;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 1;
  if ((param_1 == (char *)0x0) || (sVar1 = _strlen(param_1), sVar1 == 0)) {
    local_c = 0;
  }
  else {
    _memset(param_2,0,param_3);
    sVar1 = _strlen(param_1);
    _Dst = operator_new(sVar1 + 1);
    _memset(_Dst,0,sVar1 + 1);
    FID_conflict__memcpy(_Dst,param_1,sVar1);
    iVar2 = 0;
    if (0 < (int)sVar1) {
      do {
        if (*(char *)(iVar2 + (int)_Dst) == ';') {
          local_8 = local_8 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)sVar1);
    }
    _Memory = operator_new(local_8 << 2);
    iVar2 = 0;
    *_Memory = _Dst;
    if (0 < (int)sVar1) {
      piVar5 = _Memory + 1;
      do {
        if (*(char *)(iVar2 + (int)_Dst) == ';') {
          *piVar5 = iVar2 + 1 + (int)_Dst;
          *(undefined1 *)(iVar2 + (int)_Dst) = 0;
          piVar5 = piVar5 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)sVar1);
    }
    iVar2 = 0;
    if (0 < local_8) {
      do {
        iVar3 = (*(code *)PTR_FUN_00cc754e)(_Memory[iVar2]);
        if (iVar3 != 0) {
          iVar4 = (*(code *)PTR_FUN_00cc74e2)(iVar3,s_drm_pagui_doit_00c65b44);
          if (iVar4 != 0) {
            sVar1 = _strlen((char *)_Memory[iVar2]);
            FID_conflict__memcpy(param_2,(void *)_Memory[iVar2],sVar1);
            local_c = 1;
            (*DAT_00cc762e)(iVar3);
            break;
          }
          (*DAT_00cc762e)(iVar3);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_8);
    }
    _free(_Memory);
    _free(_Dst);
  }
  return local_c;
}

