// FUN_009680fa at 009680fa

int FUN_009680fa(undefined2 *param_1,undefined2 *param_2,int param_3,int *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  iVar1 = FUN_00967bf0(param_1,param_2,&local_c);
  if (-1 < iVar1) {
    if (local_c == (int *)0x0) {
LAB_00968156:
      iVar1 = FUN_0096801b(param_1,&local_c);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_8);
        if (-1 < iVar1) {
          if (param_3 == 0) goto LAB_009682d1;
          iVar1 = FUN_00936e15(0x24);
          if (iVar1 == 0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)FUN_00967a26();
          }
          if (piVar2 != (int *)0x0) {
            iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,local_8);
            (**(code **)(*local_8 + 4))(local_8);
            local_8 = (int *)0x0;
            iVar4 = *piVar2;
            if (-1 < iVar1) {
              iVar1 = (**(code **)(iVar4 + 0x14))(piVar2,param_3,&local_8);
              if (-1 < iVar1) {
                local_10 = 0;
                iVar1 = FUN_00967ad4(&local_10,param_1,param_2,0);
                if (-1 < iVar1) {
                  iVar1 = FUN_0096ce00(local_10);
                  if (-1 < iVar1) {
                    FUN_0096db03(local_10,piVar2);
                  }
                  FUN_00936e40(local_10);
                }
                (**(code **)(*piVar2 + 4))(piVar2);
                goto LAB_009682d1;
              }
              iVar4 = *piVar2;
            }
            (**(code **)(iVar4 + 4))(piVar2);
            goto LAB_009682db;
          }
          iVar1 = -0x7ff8fff2;
        }
      }
    }
    else {
      if (param_3 == 0) {
        (**(code **)(*local_c + 4))(local_c);
        local_c = (int *)0x0;
      }
      if (local_c == (int *)0x0) goto LAB_00968156;
      iVar1 = (**(code **)(*local_c + 0x14))(local_c,param_3,&local_8);
      if (iVar1 < 0) goto LAB_009681ac;
LAB_009682d1:
      *param_4 = (int)local_8;
      iVar1 = 0;
LAB_009682db:
      piVar2 = param_4;
      if (-1 < iVar1) {
        if ((*param_4 != 0) && (param_5 != (undefined4 *)0x0)) {
          param_3 = 0;
          iVar4 = FUN_00967c33(*param_4,&param_3);
          if (-1 < iVar4) {
            *param_5 = 1;
            FUN_00967c59(*piVar2,param_3);
          }
        }
        goto LAB_00968223;
      }
    }
  }
LAB_009681ac:
  if (DAT_00ab6424 != (int *)0x0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    if (param_2 == (undefined2 *)0x0) {
      param_2 = &DAT_00402c3c;
    }
    puVar3 = &DAT_00402c3c;
    if (param_1 != (undefined2 *)0x0) {
      puVar3 = param_1;
    }
    FUN_00961375(&local_1c,L"%s://%s",puVar3,param_2);
    if (param_3 != 0) {
      FUN_00961375(&local_1c,&DAT_0045f584,param_3);
    }
    (**(code **)(*DAT_00ab6424 + 0xc))(DAT_00ab6424,iVar1,local_1c);
    FUN_00937150();
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_8);
  }
LAB_00968223:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))(local_c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return iVar1;
}

