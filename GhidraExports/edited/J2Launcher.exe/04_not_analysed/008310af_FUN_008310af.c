// FUN_008310af at 008310af

int FUN_008310af(int param_1,undefined4 param_2,code *param_3)

{
  undefined1 *_Memory;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  _Memory = _malloc(0x40);
  local_c = _Memory;
  if (_Memory == (undefined1 *)0x0) {
    pcVar4 = s_Unable_to_allocate_memory_for_na_00c96198;
  }
  else {
    local_18 = 0x40;
    local_10 = _malloc(0x40);
    if (local_10 != (undefined1 *)0x0) {
      local_1c = 0x40;
      while (iVar2 = (*param_3)(param_2), iVar2 != -1) {
        iVar1 = _isspace(iVar2);
        if (iVar1 == 0) {
          if ((iVar2 == 0x2f) || (iVar2 == 0x3f)) {
LAB_00831389:
            iVar1 = (*param_3)(param_2);
            if (iVar1 != 0x3e) {
              FUN_00831b87(s_Expected__>__after___c__for_elem_00c96108,iVar2,
                           *(undefined4 *)(param_1 + 0x18),iVar1);
LAB_008313aa:
              iVar2 = -1;
            }
            break;
          }
          if (iVar2 == 0x3e) break;
          *_Memory = (char)iVar2;
          local_8 = _Memory + 1;
          iVar1 = iVar2;
          if ((iVar2 == 0x22) || (iVar2 == 0x27)) {
            do {
              local_14 = iVar1;
              iVar2 = (*param_3)(param_2);
              if (iVar2 == -1) break;
              if (((iVar2 == 0x26) && (iVar2 = FUN_00830fd6(param_2,param_3), iVar2 == -1)) ||
                 (iVar1 = FUN_00830f13(&local_18), iVar1 != 0)) goto LAB_008313aa;
              iVar1 = local_14;
            } while (iVar2 != local_14);
          }
          else {
            while ((((iVar2 = (*param_3)(param_2), iVar2 != -1 &&
                     (iVar1 = _isspace(iVar2), iVar1 == 0)) &&
                    ((iVar2 != 0x3d && ((iVar2 != 0x2f && (iVar2 != 0x3e)))))) && (iVar2 != 0x3f)))
            {
              if (((iVar2 == 0x26) && (iVar2 = FUN_00830fd6(param_2,param_3), iVar2 == -1)) ||
                 (iVar2 = FUN_00830f13(&local_18), iVar2 != 0)) goto LAB_008313aa;
            }
          }
          *local_8 = 0;
          if (iVar2 == 0x3d) {
            iVar2 = (*param_3)(param_2);
            if (iVar2 == -1) {
              FUN_00831b87(s_Missing_value_for_attribute___s__00c96140,local_c,
                           *(undefined4 *)(param_1 + 0x18));
              return -1;
            }
            if ((iVar2 == 0x27) || (iVar2 == 0x22)) {
              local_8 = local_10;
              local_14 = iVar2;
              iVar2 = (*param_3)(param_2);
              while ((iVar2 != -1 && (iVar2 != local_14))) {
                if (((iVar2 == 0x26) && (iVar2 = FUN_00830fd6(param_2,param_3), iVar2 == -1)) ||
                   (iVar2 = FUN_00830f13(&local_1c), iVar2 != 0)) goto LAB_008313aa;
                iVar2 = (*param_3)(param_2);
              }
            }
            else {
              *local_10 = (char)iVar2;
              local_8 = local_10 + 1;
              iVar2 = (*param_3)(param_2);
              while ((((iVar2 != -1 && (iVar1 = _isspace(iVar2), iVar1 == 0)) && (iVar2 != 0x3d)) &&
                     ((iVar2 != 0x2f && (iVar2 != 0x3e))))) {
                if (((iVar2 == 0x26) && (iVar2 = FUN_00830fd6(param_2,param_3), iVar2 == -1)) ||
                   (iVar2 = FUN_00830f13(&local_1c), iVar2 != 0)) goto LAB_008313aa;
                iVar2 = (*param_3)(param_2);
              }
            }
            *local_8 = 0;
            puVar3 = local_10;
          }
          else {
            puVar3 = (undefined1 *)0x0;
          }
          _Memory = local_c;
          FUN_00831a89(param_1,local_c,puVar3);
          if ((iVar2 == 0x2f) || (iVar2 == 0x3f)) goto LAB_00831389;
          if (iVar2 == 0x3e) break;
        }
      }
      _free(local_c);
      _free(local_10);
      return iVar2;
    }
    _free(_Memory);
    pcVar4 = s_Unable_to_allocate_memory_for_va_00c96170;
  }
  FUN_00831b87(pcVar4);
  return -1;
}

