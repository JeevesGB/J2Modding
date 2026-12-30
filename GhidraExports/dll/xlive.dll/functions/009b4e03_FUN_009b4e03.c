// FUN_009b4e03 at 009b4e03

void __fastcall FUN_009b4e03(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  int local_104;
  undefined1 local_100 [120];
  undefined1 local_88 [4];
  uint local_84;
  int local_80;
  uint local_7c;
  int local_78;
  DWORD local_74;
  uint local_70;
  undefined4 local_6c;
  uint local_68;
  int local_64;
  undefined4 local_60;
  uint local_5c;
  int local_58;
  int local_54;
  uint local_50;
  undefined1 *local_4c;
  ushort local_48 [31];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(short *)(param_1 + 0x322) != 0) {
    uVar1 = (*(short *)(param_1 + 0x318) - *(short *)(param_1 + 0x31c)) + 1;
    local_50 = (uint)uVar1;
    local_4c = (undefined1 *)(int)(short)(*(short *)(param_1 + 0x318) - *(short *)(param_1 + 0x31a))
    ;
    if ((uVar1 <= *(ushort *)(param_1 + 0x326)) && (iVar2 = FUN_009b799c(&local_58), -1 < iVar2)) {
      iVar2 = FUN_009b2b16(*(undefined2 *)(param_1 + 0x318),param_1 + 0x274,param_1 + 0x2ba);
      local_64 = 0x4f0 - iVar2;
      local_7c = FUN_009b32be();
      local_7c = local_7c & 0xffff;
      uVar1 = FUN_009b2919(local_7c);
      local_84 = (uint)uVar1;
      local_60 = 0;
      local_54 = 0;
      if ((((undefined1 *)0xfd < local_4c) ||
          ((*(short *)(param_1 + 0x322) == 0 || (*(ushort *)(param_1 + 0x326) <= (ushort)local_50)))
          ) || (((*(byte *)(param_1 + 0x364) & 0x40) != 0 && (uVar1 < *(ushort *)(param_1 + 0x328)))
               )) {
        local_54 = 1;
      }
      if (((((undefined1 *)0xf5 < local_4c) || (*(ushort *)(param_1 + 0x322) < 9)) ||
          ((uint)*(ushort *)(param_1 + 0x326) - (local_50 & 0xffff) < 9)) || (local_54 == 1)) {
        local_60 = 2;
      }
      if ((*(byte *)(param_1 + 0x2e0) & 1) != 0) {
        local_54 = 1;
      }
      local_6c = 0;
      local_78 = 1;
      local_74 = GetTickCount();
      local_70 = 0;
      local_104 = 0;
      memset(local_100,0,0x7c);
      local_68 = 0x20;
      local_5c = 0;
      if (*(int *)(param_1 + 0x1c0) != 0) {
        local_4c = (undefined1 *)0x3e;
        local_50 = 0x7c;
        iVar2 = 0x4f0 - iVar2;
        do {
          if (((iVar2 == 0) || (0x1f < local_70)) || (local_78 == 0)) break;
          local_80 = **(int **)(param_1 + 0x1bc) + -0x18;
          uVar5 = local_50;
          puVar4 = local_4c;
          if ((*(byte *)(**(int **)(param_1 + 0x1bc) + 0x84) & 8) == 0) {
            uVar5 = local_5c << 2;
            puVar4 = (undefined1 *)(local_5c * 2);
          }
          local_78 = FUN_009b81c5(local_100 + uVar5 + -4,(ushort *)((int)local_48 + (int)puVar4),
                                  local_64,local_74);
          if (*(int *)(local_100 + uVar5 + -4) != 0) {
            local_64 = local_64 - (uint)*(ushort *)((int)local_48 + (int)puVar4);
            local_70 = local_70 + 1;
            if ((*(byte *)(local_80 + 0x9c) & 8) == 0) {
              local_5c = local_5c + 1;
            }
            else {
              local_68 = local_68 - 1;
              local_50 = local_50 + -4;
              local_4c = local_4c + -2;
            }
          }
          iVar2 = local_64;
        } while (*(int *)(param_1 + 0x1c0) != 0);
      }
      uVar5 = 0;
      local_50 = 0;
      if (local_5c != 0) {
        do {
          FUN_009ba906(local_58,&local_54,&local_60,&local_6c,local_48[uVar5]);
          local_50 = CONCAT22(local_50._2_2_,(ushort)local_50 + local_48[uVar5]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_5c);
      }
      if (local_68 < 0x20) {
        iVar2 = 0x20 - local_68;
        local_4c = local_88;
        puVar6 = &local_a;
        do {
          FUN_009ba906(local_58,&local_54,&local_60,&local_6c,*puVar6);
          local_4c = local_4c + -4;
          puVar6 = puVar6 + -1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      FUN_009b7b78(param_1 + 0x1c,local_50,local_60,local_54,local_6c,
                   *(undefined2 *)(param_1 + 0x318),local_7c,param_1 + 0x274,param_1 + 0x2ba);
      FUN_009b27fc(*(undefined2 *)(param_1 + 0x318));
      *(short *)(param_1 + 0x318) = *(short *)(param_1 + 0x318) + 1;
      if ((local_54 != 0) || (*(short *)(local_58 + 0x146) != 0)) {
        piVar3 = (int *)(local_58 + 8);
        *piVar3 = param_1 + 0x2f4;
        *(undefined4 *)(local_58 + 0xc) = *(undefined4 *)(param_1 + 0x2f8);
        **(undefined4 **)(param_1 + 0x2f8) = piVar3;
        *(int **)(param_1 + 0x2f8) = piVar3;
        InterlockedIncrement((LONG *)(local_58 + 4));
        *(ushort *)(local_58 + 0x14c) = *(ushort *)(local_58 + 0x14c) | 2;
        *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + -1;
      }
      if ((ushort)local_84 < *(ushort *)(param_1 + 0x328)) {
        *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) & 0xffffffbf;
      }
      else {
        *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 0x40;
      }
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xef;
      FUN_009b7ef7();
      if (local_54 != 0) {
        FUN_009b26e7(local_74);
      }
      *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + 1;
    }
  }
  FUN_0045228a();
  return;
}

