// FUN_00998156 at 00998156

void FUN_00998156(int param_1,int param_2,undefined2 *param_3,char *param_4,char *param_5,
                 int param_6,int param_7,int param_8,int param_9,undefined2 *param_10)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined2 local_c8;
  undefined1 local_c6 [78];
  char local_78;
  undefined1 local_77 [6];
  char local_71 [93];
  undefined1 local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_78 = '\0';
  memset(local_77,0,100);
  local_10[0] = '\0';
  local_10[1] = '\0';
  local_10[2] = '\0';
  local_10[3] = '\0';
  local_10[4] = '\0';
  local_10[5] = 0;
  if (((param_1 == 0xf) || (param_1 == 0xd)) || (bVar1 = false, param_1 == 0xe)) {
    bVar1 = true;
  }
  if (param_2 == 0) {
    if (bVar1) goto LAB_00998387;
LAB_009981f0:
    pcVar2 = "StoragePictureUriRoot";
  }
  else {
    pcVar2 = "AvatarPictureUriRoot";
    if (!bVar1) goto LAB_009981f0;
  }
  iVar3 = FUN_00554d45(pcVar2,&local_78,0x65,0xffffffff,0);
  local_14 = 0;
  if (-1 < iVar3) {
    iVar3 = strncmp(&local_78,"http://",7);
    pcVar2 = &local_78;
    if (iVar3 == 0) {
      pcVar2 = local_71;
    }
    FUN_00547ca0(param_6,param_7,pcVar2);
    *(undefined1 *)(param_6 + -1 + param_7) = 0;
    pcVar2 = "AvatarPictureUriPort";
    if (!bVar1) {
      pcVar2 = "StoragePictureUriPort";
    }
    iVar3 = FUN_00554d45(pcVar2,local_10,6,0xffffffff,0);
    local_10[5] = 0;
    if (-1 < iVar3) {
      iVar3 = atoi(local_10);
      if (iVar3 - 1U < 0xffff) {
        *param_10 = (short)iVar3;
      }
      if (param_1 == 0) {
        FUN_00547ca0(param_8,param_9,"/global/t.%x/ach/0/%x",param_3,param_4,param_5);
      }
      else if (param_1 == 1) {
        FUN_00547ca0(param_8,param_9,"/global/t.%x/icon/0/8000",param_3);
      }
      else {
        if (((param_1 == 7) || (param_5 = param_4, param_1 == 8)) || (param_1 == 9)) {
          pcVar2 = "/global/t.%x/tile/0/%x";
        }
        else {
          if ((param_1 < 0xd) || (0xf < param_1)) goto LAB_00998387;
          local_c8 = 0;
          memset(local_c6,0,0x4e);
          iVar3 = FUN_00997fd2(param_2,&local_c8,0x28);
          if (iVar3 < 0) goto LAB_00998387;
          if (param_1 == 0xf) {
            param_5 = "-body";
          }
          else {
            param_5 = "pic-l";
            if (param_1 != 0xd) {
              param_5 = "pic-s";
            }
          }
          param_3 = &local_c8;
          pcVar2 = "/avatar/%ls/avatar%s.png";
        }
        FUN_00547ca0(param_8,param_9,pcVar2,param_3,param_5);
      }
    }
  }
LAB_00998387:
  *(undefined1 *)(param_8 + -1 + param_9) = 0;
  FUN_0045228a();
  return;
}

