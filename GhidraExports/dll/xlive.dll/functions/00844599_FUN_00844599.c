// FUN_00844599 at 00844599

void __thiscall FUN_00844599(int param_1,undefined4 param_2,undefined4 param_3,LPWSTR param_4)

{
  LPWSTR pWVar1;
  LPCSTR lpMultiByteStr;
  int iVar2;
  u_long cbMultiByte;
  undefined4 uVar3;
  uint uVar4;
  u_long unaff_ESI;
  int local_68;
  undefined1 uStack_64;
  undefined **ppuStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d22f2;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_68;
  ExceptionList = &local_c;
  local_68 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))
                    (&local_68,4,0,DAT_00a647e0 ^ (uint)&stack0xffffff88);
  if ((iVar2 < 0) || (cbMultiByte = ntohl(unaff_ESI), 0x1fff < cbMultiByte - 1)) goto LAB_008447f4;
  uVar4 = uStack_4;
  if (((uint)puStack_8 & 2) == 0) {
LAB_008446bb:
    if (param_4 == (LPWSTR)0x0) goto LAB_008447bb;
    iVar2 = 0;
    if (0 < (int)cbMultiByte) {
      local_68 = 0;
      uStack_64 = 0;
      local_10 = 1;
      iVar2 = FUN_0085b6aa(cbMultiByte,&stack0xffffff94);
      if (-1 < iVar2) {
        lpMultiByteStr = *(LPCSTR *)(local_68 + 0xc);
        if (lpMultiByteStr == (LPCSTR)0x0) {
          local_10 = 0xffffffff;
          FUN_008429d9();
          goto LAB_008447f4;
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(lpMultiByteStr,cbMultiByte,0);
        if (iVar2 < 0) {
          local_10 = 0xffffffff;
          FUN_008429d9();
          goto LAB_008447f4;
        }
        iVar2 = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,cbMultiByte,param_4,uVar4 >> 1);
        if (iVar2 != 0) {
          local_10 = 0xffffffff;
          FUN_008429d9();
          goto LAB_008447b1;
        }
        GetLastError();
      }
      local_10 = 0xffffffff;
      FUN_008429d9();
      goto LAB_008447f4;
    }
LAB_008447b1:
    param_4[iVar2] = L'\0';
  }
  else {
    if (param_4 != (LPWSTR)0x0) {
      if (*(int *)(param_1 + 0x418c) == 0) {
        param_4[0] = L'\0';
        param_4[1] = L'\0';
        param_4 = (LPWSTR)0x0;
      }
      else {
        ppuStack_44 = Ref<class_Buffer,class_Buffer>::vftable;
        iStack_40 = 0;
        uStack_3c = 0;
        local_10 = 0;
        iVar2 = FUN_0085b6aa(cbMultiByte * 4,&ppuStack_44);
        if (iVar2 < 0) {
          local_10 = 0xffffffff;
          FUN_008429d9();
          goto LAB_008447f4;
        }
        FUN_00843ff3(&ppuStack_44);
        pWVar1 = *(LPWSTR *)(iStack_40 + 0xc);
        local_10 = 0xffffffff;
        FUN_008429d9();
        *(LPWSTR *)param_4 = pWVar1;
        uVar4 = cbMultiByte * 4;
        param_4 = pWVar1;
      }
      goto LAB_008446bb;
    }
LAB_008447bb:
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 0xc))(cbMultiByte,1,&stack0xffffff90);
    if (iVar2 < 0) goto LAB_008447f4;
  }
  uVar3 = FUN_00842d0a();
  *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar3;
LAB_008447f4:
  ExceptionList = pvStack_18;
  FUN_0045228a();
  return;
}

