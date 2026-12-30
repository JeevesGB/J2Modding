// FUN_00b351b5 at 00b351b5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00b351b5(void *param_1,size_t param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  size_t _Size;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = _malloc(param_2);
    return pvVar1;
  }
  if (param_2 == 0) {
    _free(param_1);
  }
  else {
    _Size = param_2;
    if (_DAT_10015f40 == 3) {
      do {
        if (0xffffffe0 < _Size) goto LAB_00b3530f;
        param_2 = ___sbh_find_block(param_1);
        if (param_2 == 0) {
LAB_00b3529b:
          if (_Size == 0) {
            _Size = 1;
          }
          _Size = _Size + 0xf & 0xfffffff0;
          pvVar1 = (void *)(*_DAT_1001112c)(_DAT_10015f3c,0,param_1,_Size);
        }
        else {
          if (_DAT_10015f2c < _Size) {
LAB_00b35257:
            if (_Size == 0) {
              _Size = 1;
            }
            _Size = _Size + 0xf & 0xfffffff0;
            pvVar1 = (void *)(*_DAT_10011124)(_DAT_10015f3c,0,_Size);
            if (pvVar1 != (void *)0x0) {
              uVar3 = *(int *)((int)param_1 + -4) - 1;
              if (_Size <= uVar3) {
                uVar3 = _Size;
              }
              FUN_00b348b4(pvVar1,param_1,uVar3);
              ___sbh_free_block(param_2,param_1);
            }
          }
          else {
            iVar2 = ___sbh_resize_block(param_2,param_1,_Size);
            pvVar1 = param_1;
            if (iVar2 == 0) {
              pvVar1 = (void *)___sbh_alloc_block(_Size);
              if (pvVar1 == (void *)0x0) goto LAB_00b35257;
              uVar3 = *(int *)((int)param_1 + -4) - 1;
              if (_Size <= uVar3) {
                uVar3 = _Size;
              }
              FUN_00b348b4(pvVar1,param_1,uVar3);
              param_2 = ___sbh_find_block(param_1);
              ___sbh_free_block(param_2,param_1);
            }
            if (pvVar1 == (void *)0x0) goto LAB_00b35257;
          }
          if (param_2 == 0) goto LAB_00b3529b;
        }
        if (pvVar1 != (void *)0x0) {
          return pvVar1;
        }
        if (_DAT_10014a18 == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_Size);
      } while (iVar2 != 0);
    }
    else {
      do {
        _Size = param_2;
        if (0xffffffe0 < param_2) {
LAB_00b3530f:
          __callnewh(_Size);
          return (void *)0x0;
        }
        if (param_2 == 0) {
          param_2 = 1;
        }
        pvVar1 = (void *)(*_DAT_1001112c)(_DAT_10015f3c,0,param_1,param_2);
        if (pvVar1 != (void *)0x0) {
          return pvVar1;
        }
        if (_DAT_10014a18 == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(param_2);
      } while (iVar2 != 0);
    }
  }
  return (void *)0x0;
}

