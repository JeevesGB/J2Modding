// FUN_00970de2 at 00970de2

DWORD __thiscall
FUN_00970de2(int param_1,STRSAFE_PCNZWCH param_2,size_t param_3,void *param_4,undefined4 *param_5)

{
  DWORD DVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  size_t local_10;
  uint local_c;
  LPSTR local_8;
  
  if (param_5 == (undefined4 *)0x0) {
    DVar1 = 0x80070057;
  }
  else {
    DVar1 = StringCchLengthW(param_2,0x400,&local_10);
    if ((int)DVar1 < 0) goto LAB_00970e9f;
    puVar2 = (undefined4 *)FUN_0097033a(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      DVar1 = 0x80150008;
      goto LAB_00970e9b;
    }
    local_8 = (LPSTR)0x0;
    local_c = WideCharToMultiByte(0,0,param_2,local_10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (local_c == 0) {
      DVar1 = GetLastError();
      uVar3 = local_c;
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
joined_r0x00970ed6:
      if (-1 < (int)DVar1) {
        DVar1 = 0x8000ffff;
        goto LAB_00970ee0;
      }
LAB_00970e84:
      FUN_009b269f(puVar2);
    }
    else {
      local_8 = (LPSTR)FUN_0097033a(local_c);
      if (local_8 == (LPSTR)0x0) {
        DVar1 = 0x80150008;
        uVar3 = local_c;
      }
      else {
        uVar3 = WideCharToMultiByte(0,0,param_2,local_10,local_8,local_c,(LPCSTR)0x0,(LPBOOL)0x0);
        if (uVar3 == 0) {
          DVar1 = GetLastError();
          if (0 < (int)DVar1) {
            DVar1 = DVar1 & 0xffff | 0x80070000;
          }
          goto joined_r0x00970ed6;
        }
      }
LAB_00970ee0:
      if ((int)DVar1 < 0) goto LAB_00970e84;
      if ((uVar3 < 3) || (uVar3 = uVar3 - 2, (int)uVar3 < 1)) {
        FUN_009b269f(puVar2);
        DVar1 = 0x80151103;
      }
      else {
        local_c = uVar3;
        param_2 = (STRSAFE_PCNZWCH)FUN_0097033a(uVar3);
        if (param_2 == (void *)0x0) {
LAB_009710aa:
          FUN_009b269f(puVar2);
        }
        else {
          iVar4 = FUN_0096e4f2(local_8 + 2,uVar3,param_2,&local_c);
          if (iVar4 == 0) {
            FUN_009b269f(param_2);
            FUN_009b269f(puVar2);
            DVar1 = FUN_0096e491();
            goto LAB_00970e8a;
          }
          *(short *)(puVar2 + 2) = (short)local_c;
          if ((local_c != uVar3) && (pvVar5 = (void *)FUN_0097033a(local_c), pvVar5 != (void *)0x0))
          {
            memcpy(pvVar5,param_2,local_c);
            FUN_009b269f(param_2);
            param_2 = pvVar5;
          }
          pvVar5 = (void *)FUN_0097033a(param_3);
          puVar2[5] = pvVar5;
          if (pvVar5 == (void *)0x0) {
LAB_009710a4:
            FUN_009b269f(param_2);
            goto LAB_009710aa;
          }
          memcpy(pvVar5,param_4,param_3);
          *(short *)(puVar2 + 4) = (short)param_3;
          puVar2[3] = param_2;
          if (*(int *)(param_1 + 0xe18) != 0) {
            iVar4 = *(int *)(*(int *)(param_1 + 0xe18) + 0x14);
            if (iVar4 != 0) {
              FUN_009b269f(iVar4);
            }
            iVar4 = *(int *)(*(int *)(param_1 + 0xe18) + 0xc);
            if (iVar4 != 0) {
              FUN_009b269f(iVar4);
            }
            FUN_009b269f(*(undefined4 *)(param_1 + 0xe18));
            *(undefined4 *)(param_1 + 0xe18) = 0;
          }
          puVar6 = (undefined4 *)FUN_0097033a(0x18);
          *(undefined4 **)(param_1 + 0xe18) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            FUN_009b269f(puVar2[5]);
            goto LAB_009710a4;
          }
          puVar8 = puVar2;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar7 = FUN_0097033a(*(undefined2 *)(puVar2 + 4));
          *(undefined4 *)(*(int *)(param_1 + 0xe18) + 0x14) = uVar7;
          iVar4 = *(int *)(param_1 + 0xe18);
          DVar1 = 0;
          if (*(void **)(iVar4 + 0x14) != (void *)0x0) {
            memcpy(*(void **)(iVar4 + 0x14),(void *)puVar2[5],(uint)*(ushort *)(puVar2 + 4));
            *(undefined2 *)(*(int *)(param_1 + 0xe18) + 0x10) = *(undefined2 *)(puVar2 + 4);
            uVar7 = FUN_0097033a(*(undefined2 *)(puVar2 + 2));
            *(undefined4 *)(*(int *)(param_1 + 0xe18) + 0xc) = uVar7;
            pvVar5 = *(void **)(*(int *)(param_1 + 0xe18) + 0xc);
            if (pvVar5 != (void *)0x0) {
              memcpy(pvVar5,(void *)puVar2[3],(uint)*(ushort *)(puVar2 + 2));
              param_5[6] = puVar2;
              param_5[1] = 99;
              *param_5 = 0x1500f0;
              goto LAB_00970e8a;
            }
            FUN_009b269f(*(undefined4 *)(*(int *)(param_1 + 0xe18) + 0x14));
            iVar4 = *(int *)(param_1 + 0xe18);
          }
          FUN_009b269f(iVar4);
          FUN_009b269f(puVar2[5]);
          FUN_009b269f(param_2);
          FUN_009b269f(puVar2);
          *(undefined4 *)(param_1 + 0xe18) = 0;
        }
        DVar1 = 0x80150008;
      }
    }
LAB_00970e8a:
    if (local_8 != (LPSTR)0x0) {
      FUN_009b269f(local_8);
    }
  }
LAB_00970e9b:
  if (-1 < (int)DVar1) {
    return DVar1;
  }
LAB_00970e9f:
  FUN_00555925(10,DVar1,L"GetPassportTicketResults Failed");
  return DVar1;
}

