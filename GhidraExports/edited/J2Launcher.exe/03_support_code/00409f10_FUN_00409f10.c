// FUN_00409f10 at 00409f10

undefined4 * FUN_00409f10(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar1 & 3) == 0) {
      uVar2 = param_3 >> 2;
      param_3 = param_3 & 3;
      if (7 < uVar2) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar1 = *param_2;
          param_2 = param_2 + -1;
          puVar1 = puVar1 + -1;
        }
        switch(param_3) {
        case 0:
          return param_1;
        case 2:
          goto switchD_0040a0f3_caseD_2;
        case 3:
          goto switchD_0040a0f3_caseD_3;
        }
        goto switchD_0040a0f3_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_0040a0f3_caseD_0;
      case 1:
        goto switchD_0040a0f3_caseD_1;
      case 2:
        goto switchD_0040a0f3_caseD_2;
      case 3:
        goto switchD_0040a0f3_caseD_3;
      default:
        uVar2 = param_3 - ((uint)puVar1 & 3);
        switch((uint)puVar1 & 3) {
        case 1:
          param_3 = uVar2 & 3;
          *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
          param_2 = (undefined4 *)((int)param_2 + -1);
          uVar2 = uVar2 >> 2;
          puVar1 = (undefined4 *)((int)puVar1 - 1);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar1 = *param_2;
              param_2 = param_2 + -1;
              puVar1 = puVar1 + -1;
            }
            switch(param_3) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040a0f3_caseD_2;
            case 3:
              goto switchD_0040a0f3_caseD_3;
            }
            goto switchD_0040a0f3_caseD_1;
          }
          break;
        case 2:
          param_3 = uVar2 & 3;
          *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)param_2 + 2);
          param_2 = (undefined4 *)((int)param_2 + -2);
          puVar1 = (undefined4 *)((int)puVar1 - 2);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar1 = *param_2;
              param_2 = param_2 + -1;
              puVar1 = puVar1 + -1;
            }
            switch(param_3) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040a0f3_caseD_2;
            case 3:
              goto switchD_0040a0f3_caseD_3;
            }
            goto switchD_0040a0f3_caseD_1;
          }
          break;
        case 3:
          param_3 = uVar2 & 3;
          *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
          *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)param_2 + 2);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)param_2 + 1);
          param_2 = (undefined4 *)((int)param_2 + -3);
          puVar1 = (undefined4 *)((int)puVar1 - 3);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar1 = *param_2;
              param_2 = param_2 + -1;
              puVar1 = puVar1 + -1;
            }
            switch(param_3) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040a0f3_caseD_2;
            case 3:
              goto switchD_0040a0f3_caseD_3;
            }
            goto switchD_0040a0f3_caseD_1;
          }
        }
      }
    }
    switch(uVar2) {
    case 7:
      puVar1[7 - uVar2] = param_2[7 - uVar2];
    case 6:
      puVar1[6 - uVar2] = param_2[6 - uVar2];
    case 5:
      puVar1[5 - uVar2] = param_2[5 - uVar2];
    case 4:
      puVar1[4 - uVar2] = param_2[4 - uVar2];
    case 3:
      puVar1[3 - uVar2] = param_2[3 - uVar2];
    case 2:
      puVar1[2 - uVar2] = param_2[2 - uVar2];
    case 1:
      puVar1[1 - uVar2] = param_2[1 - uVar2];
      param_2 = param_2 + -uVar2;
      puVar1 = puVar1 + -uVar2;
    }
    switch(param_3) {
    case 1:
switchD_0040a0f3_caseD_1:
      *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
      return param_1;
    case 2:
switchD_0040a0f3_caseD_2:
      *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)param_2 + 2);
      return param_1;
    case 3:
switchD_0040a0f3_caseD_3:
      *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)param_2 + 2);
      *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)param_2 + 1);
      return param_1;
    }
switchD_0040a0f3_caseD_0:
    return param_1;
  }
  if (((0xff < param_3) && (DAT_00443364 != 0)) && (((uint)param_1 & 0xf) == ((uint)param_2 & 0xf)))
  {
    puVar1 = (undefined4 *)__VEC_memcpy();
    return puVar1;
  }
  puVar1 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar2 = param_3 >> 2;
    param_3 = param_3 & 3;
    if (7 < uVar2) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *param_2;
        param_2 = param_2 + 1;
        puVar1 = puVar1 + 1;
      }
      switch(param_3) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00409f6c_caseD_2;
      case 3:
        goto switchD_00409f6c_caseD_3;
      }
      goto switchD_00409f6c_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00409f6c_caseD_0;
    case 1:
      goto switchD_00409f6c_caseD_1;
    case 2:
      goto switchD_00409f6c_caseD_2;
    case 3:
      goto switchD_00409f6c_caseD_3;
    default:
      uVar2 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        param_3 = uVar2 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar1 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *param_2;
            param_2 = param_2 + 1;
            puVar1 = puVar1 + 1;
          }
          switch(param_3) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00409f6c_caseD_2;
          case 3:
            goto switchD_00409f6c_caseD_3;
          }
          goto switchD_00409f6c_caseD_1;
        }
        break;
      case 2:
        param_3 = uVar2 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar1 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *param_2;
            param_2 = param_2 + 1;
            puVar1 = puVar1 + 1;
          }
          switch(param_3) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00409f6c_caseD_2;
          case 3:
            goto switchD_00409f6c_caseD_3;
          }
          goto switchD_00409f6c_caseD_1;
        }
        break;
      case 3:
        param_3 = uVar2 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar2 = uVar2 >> 2;
        puVar1 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *param_2;
            param_2 = param_2 + 1;
            puVar1 = puVar1 + 1;
          }
          switch(param_3) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00409f6c_caseD_2;
          case 3:
            goto switchD_00409f6c_caseD_3;
          }
          goto switchD_00409f6c_caseD_1;
        }
      }
    }
  }
  switch(uVar2) {
  case 7:
    puVar1[uVar2 - 7] = param_2[uVar2 - 7];
  case 6:
    puVar1[uVar2 - 6] = param_2[uVar2 - 6];
  case 5:
    puVar1[uVar2 - 5] = param_2[uVar2 - 5];
  case 4:
    puVar1[uVar2 - 4] = param_2[uVar2 - 4];
  case 3:
    puVar1[uVar2 - 3] = param_2[uVar2 - 3];
  case 2:
    puVar1[uVar2 - 2] = param_2[uVar2 - 2];
  case 1:
    puVar1[uVar2 - 1] = param_2[uVar2 - 1];
    param_2 = param_2 + uVar2;
    puVar1 = puVar1 + uVar2;
  }
  switch(param_3) {
  case 1:
switchD_00409f6c_caseD_1:
    *(undefined1 *)puVar1 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00409f6c_caseD_2:
    *(undefined1 *)puVar1 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00409f6c_caseD_3:
    *(undefined1 *)puVar1 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00409f6c_caseD_0:
  return param_1;
}

