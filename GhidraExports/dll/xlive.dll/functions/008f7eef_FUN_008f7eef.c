// FUN_008f7eef at 008f7eef

void __thiscall
FUN_008f7eef(int *param_1,undefined4 param_2,int *param_3,ushort *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  DWORD DVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  int local_54;
  int local_50;
  uint local_4c;
  int *local_48;
  undefined2 *local_44;
  ushort *local_40;
  ushort *local_3c;
  uint local_38;
  int local_34;
  short *local_30;
  ushort *local_2c;
  int local_28;
  ushort *local_24;
  int *local_20;
  uint local_1c;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_28 = *param_3;
  local_20 = param_3;
  local_24 = param_4;
  local_30 = (short *)FUN_008fdd2d();
  local_44 = (undefined2 *)((*(ushort *)(param_3 + 1) - 0xc) + *param_3);
  puVar1 = (undefined4 *)FUN_008fdd19();
  if (param_4 == (ushort *)0x0) {
    param_3[2] = param_3[2] | 0x10000000;
    *(int *)((int)puVar1 + 6) = param_1[0x2f];
    *(short *)((int)puVar1 + 10) = (short)param_1[0x30];
    *puVar1 = 0xffffffff;
    *(undefined2 *)(puVar1 + 1) = 0xffff;
    *(undefined2 *)(puVar1 + 3) = 8;
    *(int *)(local_28 + 0xc) = param_1[0x2d];
    param_3 = local_20;
    if (DAT_00ab5564 != 0) {
      *local_30 = DAT_00ab5564;
      piVar5 = (int *)(local_30 + 4);
      local_30[1] = DAT_00ab5564;
      *piVar5 = 0;
      FUN_004f77d6(&local_1c,4);
      local_1c = local_1c << 0x10 | local_1c & 0xffff;
      local_3c = (ushort *)(param_1 + 0xfb);
      local_40 = (ushort *)(param_1 + 0xff);
      local_48 = param_1 + 0x105;
      local_2c = (ushort *)0x8;
      local_24 = (ushort *)0x18;
      param_3 = local_20;
      goto LAB_008f8184;
    }
  }
  else {
    if ((*param_4 & 0x66) == 0) {
      if ((char)*param_4 < '\0') {
        *(int *)(local_28 + 0xc) = param_1[0x2d];
      }
      else {
        *(undefined4 *)(local_28 + 0xc) = 0x1000000;
      }
      if (DAT_00ab5564 == 0) goto LAB_008f7f89;
      *local_30 = DAT_00ab5564;
      param_3[2] = param_3[2] | 0x10000000;
      *puVar1 = *(undefined4 *)(param_4 + 0x6b);
      *(ushort *)(puVar1 + 1) = param_4[0x6d];
      *(int *)((int)puVar1 + 6) = param_1[0x2f];
      *(short *)((int)puVar1 + 10) = (short)param_1[0x30];
      *(undefined2 *)(puVar1 + 3) = 8;
      param_4 = local_24;
      param_3 = local_20;
    }
    else {
      *(int *)(local_28 + 0xc) = param_1[0x2d];
      *local_30 = *(short *)((int)param_1 + 0x32a);
      if (((param_1[0x280] != 0) && (param_4 != (ushort *)param_1[0x113])) &&
         ((iVar3 = FUN_008ef1ad(), iVar3 != 0 || (iVar3 = FUN_008f5f6d(), iVar3 != 0)))) {
        local_24 = (ushort *)GetTickCount();
        puVar4 = (ushort *)param_1[0x282];
        if (param_1[0x282] - (int)local_24 < 0) {
          puVar4 = local_24;
        }
        iVar3 = (int)puVar4 + ((*(ushort *)(param_3 + 1) + 0x1a) * 8000) / (uint)param_1[0x280] + 1;
        if ((iVar3 - param_1[0x281]) - (int)local_24 < 0) {
          param_1[0x282] = iVar3;
        }
        else {
          param_3[2] = param_3[2] | 0x2000000;
        }
      }
    }
    *(int *)(param_4 + 0xe) = param_1[0x12];
    DVar2 = GetTickCount();
    *(int *)(param_4 + 10) = *(int *)(param_4 + 10) + 1;
    *(DWORD *)(param_4 + 0x62) = DVar2;
    local_1c = *(uint *)(param_4 + 10);
    *(undefined4 *)(local_28 + 0x10) = *(undefined4 *)(param_4 + 0x5e);
    local_30[1] = param_4[0x60];
    local_20 = (int *)(local_30 + 4);
    *local_20 = *(int *)(param_4 + 4);
    local_2c = (ushort *)(uint)param_4[0x5d];
    local_3c = param_4 + 0x44;
    local_40 = param_4 + 0x4c;
    local_24 = local_2c;
    local_48 = (int *)FUN_008f616e();
    local_2c = (ushort *)((uint)((short)local_2c == 0x10) * 8 + 8);
    piVar5 = local_20;
LAB_008f8184:
    *local_44 = (short)local_1c;
    *(short *)((int)param_3 + 6) = (short)(local_1c >> 0x10);
    iVar3 = FUN_008fe25f(&local_34,&local_4c,&local_38,&local_50,&local_54,piVar5,(int)local_44 + -1
                        );
    if (iVar3 != 0) {
      *(undefined1 *)(local_28 + 9) = 0x11;
      local_20 = (int *)(local_30 + 6);
      if (local_38 < local_4c) {
        memset((void *)((int)local_20 + (local_34 - local_4c)),0,local_4c - local_38);
      }
      if (local_34 != 0) {
        FUN_008f5fcf(local_48,local_2c,local_1c,local_18);
        FUN_008f5b33(local_40,local_24,local_18,local_2c,local_20,local_34,1);
      }
      local_44[1] = (short)(local_1c >> 0x10);
      *(int *)(local_44 + 2) = *piVar5;
      *(undefined4 *)(local_44 + 4) = 0;
      FUN_009a66fe(local_3c,0x10,(int)local_20 + local_34,
                   (local_50 - local_38) + 0xb + local_54 & 0xfffffffc,local_20,local_34,0,0,
                   local_44 + 1,10);
      FUN_008f798c(param_2,param_3,param_5);
      goto LAB_008f826f;
    }
  }
LAB_008f7f89:
  (**(code **)(*param_1 + 0x4c))(param_3,0);
LAB_008f826f:
  FUN_0045228a();
  return;
}

