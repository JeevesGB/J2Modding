// FUN_005841c7 at 005841c7

uint FUN_005841c7(int param_1,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar4;
  int iVar3;
  int iVar5;
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  DAT_00a11b64 = 0;
  if ((((param_2 == (int *)0x0) || (param_1 == 0)) || (*param_2 < 1)) || (param_3 == (uint *)0x0)) {
    DAT_00a11b64 = 1;
  }
  else {
    _memset(&local_14,0,4);
    local_14 = FUN_00584076();
    if (DAT_00a11b64 == 0) {
      cVar4 = (char)(local_14 >> 8);
      if (cVar4 == -0x1c) {
        DAT_00a11b64 = 5;
      }
      else if (cVar4 == -0x7e) {
        DAT_00a11b64 = 4;
      }
      else if (cVar4 == -0x1f) {
        DAT_00a11b64 = 7;
      }
      else if (cVar4 == -0x1d) {
        DAT_00a11b64 = 8;
      }
      else if (cVar4 == -0x19) {
        DAT_00a11b64 = 9;
      }
      else if (cVar4 == -0x18) {
        DAT_00a11b64 = 10;
      }
      else if (cVar4 == -0x15) {
        DAT_00a11b64 = 0xb;
      }
      else if (cVar4 == '\x01') {
        iVar5 = 0;
        local_c = 0;
        *param_3 = local_14 & 0xff;
        if ((local_14 & 0xff) != 0) {
          do {
            iVar1 = local_c;
            local_8 = 0;
            local_10 = (int *)(param_1 + iVar5 * 0xc);
            do {
              iVar2 = local_8;
              iVar3 = FUN_00584188(iVar1,local_8,0);
              if (iVar3 == param_4) {
                if (iVar5 < *param_2) {
                  *local_10 = iVar1;
                  local_10[1] = iVar2;
                  local_10[2] = 0;
                }
                iVar5 = iVar5 + 1;
                local_10 = local_10 + 3;
              }
              local_8 = local_8 + 1;
            } while (local_8 < 0x10);
            local_c = local_c + 1;
          } while (local_c < (int)(local_14 & 0xff));
        }
        local_14 = 0;
        *param_2 = iVar5;
        if (iVar5 != 0) {
          DAT_00a11b64 = 0;
          return 1;
        }
        DAT_00a11b64 = 4;
      }
      else {
        DAT_00a11b64 = 6;
      }
    }
  }
  return local_14 & 0xffffff00;
}

