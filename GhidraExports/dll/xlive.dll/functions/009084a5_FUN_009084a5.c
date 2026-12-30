// FUN_009084a5 at 009084a5

void FUN_009084a5(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *_Src;
  undefined4 *puVar3;
  size_t sVar4;
  undefined4 *puVar5;
  uint local_8;
  
  uVar1 = param_1[0x16] + param_3;
  local_8 = param_1[0x16] & 0x3f;
  param_1[0x16] = uVar1;
  if (uVar1 < param_3) {
    param_1[0x15] = param_1[0x15] + 1;
  }
  _Src = param_2;
  if ((local_8 != 0) && (0x3f < local_8 + param_3)) {
    memcpy((void *)(local_8 + (int)param_1),param_2,0x40 - local_8);
    iVar2 = 0x40 - local_8;
    param_3 = (local_8 + param_3) - 0x40;
    (*DAT_00ab5940)(param_1 + 0x10,param_1);
    local_8 = 0;
    _Src = (undefined4 *)((int)param_2 + iVar2);
  }
  sVar4 = param_3;
  if (((uint)_Src & 3) == 0) {
    if (0x3f < param_3) {
      param_3 = param_3 >> 6;
      do {
        (*DAT_00ab5940)(param_1 + 0x10,_Src);
        _Src = _Src + 0x10;
        sVar4 = sVar4 - 0x40;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
  }
  else if (0x3f < param_3) {
    param_2 = (undefined4 *)(param_3 >> 6);
    do {
      puVar3 = _Src;
      puVar5 = param_1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      (*DAT_00ab5940)(param_1 + 0x10,param_1);
      sVar4 = param_3 - 0x40;
      _Src = _Src + 0x10;
      param_2 = (undefined4 *)((int)param_2 - 1);
      param_3 = sVar4;
    } while (param_2 != (undefined4 *)0x0);
  }
  if (sVar4 != 0) {
    memcpy((void *)(local_8 + (int)param_1),_Src,sVar4);
  }
  return;
}

