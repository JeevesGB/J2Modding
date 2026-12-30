// FUN_00843068 at 00843068

void FUN_00843068(LPCWSTR param_1)

{
  LPSTR lpMultiByteStr;
  uint uVar1;
  int iVar2;
  int iVar3;
  u_long hostlong;
  undefined4 uVar4;
  u_long local_40;
  int local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d21d9;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_40;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb0;
  ExceptionList = &local_c;
  if (param_1 == (LPCWSTR)0x0) {
    param_1 = L"";
  }
  iVar2 = WideCharToMultiByte(0xfde9,0,param_1,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if (iVar2 == 0) {
    GetLastError();
  }
  else {
    local_38 = Ref<class_Buffer,class_Buffer>::vftable;
    local_34 = (int *)0x0;
    local_30[0] = 0;
    local_4 = 0;
    iVar3 = FUN_0085b6aa(iVar2,&local_38);
    if (iVar3 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      lpMultiByteStr = (LPSTR)local_34[3];
      hostlong = WideCharToMultiByte(0xfde9,0,param_1,-1,lpMultiByteStr,iVar2,(LPCSTR)0x0,
                                     (LPBOOL)0x0);
      if (hostlong == 0) {
        GetLastError();
        local_4 = 0xffffffff;
        local_38 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
      }
      else if ((int)hostlong < 0x2001) {
        local_40 = htonl(hostlong);
        iVar2 = (**(code **)(**(int **)(local_3c + 0x4188) + 8))(&local_40,4,0,uVar1);
        if ((iVar2 < 0) ||
           (iVar2 = (**(code **)(**(int **)(local_3c + 0x4188) + 8))(lpMultiByteStr,hostlong,0),
           iVar2 < 0)) {
          local_4 = 0xffffffff;
          FUN_008429d9();
        }
        else {
          uVar4 = FUN_00842d0a();
          *(undefined4 *)(local_3c + 0xc + *(int *)(local_3c + 0x184) * 0x18) = uVar4;
          local_4 = 0xffffffff;
          FUN_008429d9();
        }
      }
      else {
        local_4 = 0xffffffff;
        local_38 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

