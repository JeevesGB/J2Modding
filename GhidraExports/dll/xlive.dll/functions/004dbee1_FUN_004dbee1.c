// FUN_004dbee1 at 004dbee1

void __thiscall
FUN_004dbee1(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [44];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_3c = 0;
  uVar4 = FUN_004dba8f();
  if ((((int)uVar4 == 0) || (param_1[0x24] != 0)) || (param_5 != 0)) {
    if (param_1[0xd] == 0) goto LAB_004dc0fc;
    local_38 = 0;
    while (iVar2 = FUN_004df34b(&local_38), iVar2 == 0) {
      iVar2 = FUN_004df37a(local_38);
      if (iVar2 != 0) {
        local_3c = 1;
      }
    }
    if (param_1[7] != 0) {
      uVar1 = *(ushort *)(param_1 + 9);
      *(ushort *)(param_1 + 9) = (uVar1 + 1 ^ uVar1) & 0xf ^ uVar1;
      param_1[7] = 0;
    }
    if (*(int *)(param_1[0x19] + 0xc) != 0) {
      FUN_004df631();
    }
  }
  else {
    if (param_1[0xd] == 0) {
      local_40 = 0;
      FUN_004dba69((int)((ulonglong)uVar4 >> 0x20),param_1[0x12],0,&local_40);
      goto LAB_004dc0fc;
    }
    local_38 = 0;
    iVar2 = FUN_004df34b(&local_38);
    if (iVar2 != 0) goto LAB_004dc0fc;
    do {
      iVar2 = 0;
      if (param_3 == 0) {
        FUN_004df7c9(*(undefined4 *)(local_38 + 4));
        iVar2 = *(int *)(param_1[0x19] + 0xc);
      }
      local_40 = iVar2;
      FUN_004dba69(param_2,local_38,iVar2,&local_40);
      if (param_3 != 0) {
        iVar2 = local_40;
      }
      if (iVar2 == 0) {
        if (param_1[7] != 0) {
          uVar1 = *(ushort *)(param_1 + 9);
          *(ushort *)(param_1 + 9) = (uVar1 + 1 ^ uVar1) & 0xf ^ uVar1;
          param_1[7] = 0;
        }
LAB_004dc062:
        iVar2 = FUN_004df37a(local_38);
LAB_004dc06a:
        if (iVar2 != 0) {
          local_3c = 1;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)param_1[0x1a] + 8))
                          (*(undefined4 *)(local_38 + 4),*(undefined4 *)(local_38 + 8),local_34,0x28
                          );
        if (iVar3 != 0) {
          iVar2 = FUN_004df37a(local_38);
          goto LAB_004dc06a;
        }
        *(undefined4 *)(local_38 + 0xc) = 0;
        FUN_004da9d3(local_34,0x28);
        *(short *)(local_38 + 0x20) =
             (short)((ulonglong)*(ushort *)(param_1 + 10) %
                    (ulonglong)(longlong)(int)(uint)*(ushort *)(local_38 + 0x1e));
        *(ushort *)(local_38 + 0x1c) =
             *(ushort *)(local_38 + 0x1c) ^
             (*(ushort *)(param_1 + 9) ^ *(ushort *)(local_38 + 0x1c)) & 0xf;
        if (param_1[5] != 0) {
          FUN_004da96b(*param_1,local_38);
        }
        *(short *)(param_1 + 10) =
             (short)((ulonglong)(ushort)(*(short *)(param_1 + 10) + 1) %
                    (ulonglong)(longlong)(int)(uint)*(ushort *)((int)param_1 + 0x26));
        param_1[7] = iVar2;
        if (param_1[6] == 0) goto LAB_004dc062;
        FUN_004db4ee(local_38);
      }
      iVar2 = FUN_004df34b(&local_38);
    } while (iVar2 == 0);
  }
  if (local_3c == 1) {
    FUN_004dbbd0();
    FUN_004daf7f();
  }
LAB_004dc0fc:
  FUN_0045228a();
  return;
}

