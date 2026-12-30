// FUN_00990e1f at 00990e1f

undefined4 __fastcall FUN_00990e1f(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  uint uVar9;
  uint local_2c;
  undefined1 local_24 [4];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  
  local_1c = 0;
  iVar6 = 0;
  local_8 = 0x800d;
  local_18 = 2;
  local_14 = 3;
  if (((*(char *)(param_1 + 0xb4) != '\0') || (*(char *)(param_1 + 0xc0) != '\0')) ||
     (*(char *)(param_1 + 0xd0) != '\0')) {
    local_8 = 0x800e;
  }
  local_10 = (uint *)(param_1 + 0x84);
  for (puVar7 = (undefined4 *)(-(uint)((uint *)*local_10 != local_10) & *local_10);
      puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)((uint)*puVar7 & -(uint)((uint *)*puVar7 != local_10))) {
    if (((puVar7[2] != 0) || (puVar7[3] != 0)) && (cVar3 = FUN_0098fdad(), cVar3 == '\0')) {
      iVar6 = iVar6 + 1;
      if ((((short)local_8 != -0x7ff2) && (local_c = FUN_0099ccd0(), local_c != 0)) &&
         (((pbVar4 = (byte *)FUN_0099ed5e(), pbVar4 != (byte *)0x0 && ((*pbVar4 & 1) == 0)) ||
          ((pbVar4 = (byte *)FUN_0099ed5e(), pbVar4 != (byte *)0x0 && ((*pbVar4 & 1) == 0)))))) {
        local_8 = 0x800e;
      }
    }
  }
  if ((short)local_8 == -0x7ff2) {
    local_18 = 5;
    local_14 = 4;
  }
  if (1 < (ushort)iVar6) {
    iVar6 = FUN_009a00d1(local_8,iVar6 * local_14 + local_18,local_24);
    if (iVar6 == 0) {
      local_1c = 0x8007000e;
    }
    else {
      local_20 = (uint)*(ushort *)(iVar6 + 2);
      uVar5 = FUN_0098f1cb();
      uVar5 = FUN_0098f1a6(*(undefined4 *)(param_1 + 0x74),uVar5);
      FUN_0099fd87(iVar6,uVar5);
      FUN_0099fd54(iVar6,0);
      if ((short)local_8 == -0x7ff2) {
        if (*(char *)(param_1 + 0xb4) == '\0') {
          FUN_0099fd27();
        }
        else {
          FUN_0099fdb8(iVar6,*(undefined8 *)(param_1 + 0xb8));
        }
        if (*(char *)(param_1 + 0xc0) == '\0') {
          FUN_0099fd27();
        }
        else {
          FUN_0099fdb8(iVar6,*(undefined8 *)(param_1 + 200));
        }
        if (*(char *)(param_1 + 0xd0) == '\0') {
          FUN_0099fd27();
        }
        else {
          FUN_0099fdb8(iVar6,(double)*(int *)(param_1 + 0xd4) / 100.0);
        }
      }
      for (puVar7 = (undefined4 *)(-(uint)((uint *)*local_10 != local_10) & *local_10);
          puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)((uint)*puVar7 & -(uint)((uint *)*puVar7 != local_10))) {
        sVar8 = 0;
        if ((((puVar7[2] != 0) || (puVar7[3] != 0)) && (cVar3 = FUN_0098fdad(), cVar3 == '\0')) &&
           (local_c = FUN_0099ccd0(), local_c != 0)) {
          FUN_0099fde7(iVar6,7,puVar7[2],puVar7[3]);
          sVar8 = 1;
          pbVar4 = (byte *)FUN_0099ed5e();
          if ((*pbVar4 & 1) == 0) {
            FUN_0099fd87(iVar6,*(undefined4 *)(pbVar4 + 0x18));
            sVar8 = 2;
            pbVar4 = (byte *)FUN_0099ed5e();
            if ((*pbVar4 & 1) == 0) {
              FUN_0099fd87(iVar6,*(undefined4 *)(pbVar4 + 0x18));
              if ((short)local_8 == -0x7ff2) {
                uVar9 = 0;
                local_2c = 0;
                pbVar4 = (byte *)FUN_0099ed5e();
                if (((pbVar4 != (byte *)0x0) && ((*pbVar4 & 1) == 0)) &&
                   ((uVar1 = *(uint *)(pbVar4 + 0x18), -1 < (int)uVar1 && ((int)uVar1 < 0x65)))) {
                  local_2c = uVar1 & 0xffff;
                  uVar9 = 0x10000;
                }
                pbVar4 = (byte *)FUN_0099ed5e();
                if (((pbVar4 != (byte *)0x0) && ((*pbVar4 & 1) == 0)) &&
                   ((iVar2 = *(int *)(pbVar4 + 0x18), -1 < iVar2 && (iVar2 < 0x65)))) {
                  local_2c = local_2c | iVar2 << 0x10;
                  uVar9 = uVar9 | 0x20000;
                }
                if ((local_2c == 0) && (uVar9 == 0)) {
                  FUN_0099fd27();
                }
                else {
                  FUN_0099fde7(iVar6,4,local_2c,uVar9);
                }
              }
              sVar8 = 0;
            }
          }
        }
        *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) - sVar8;
      }
      if ((int)((uint)*(ushort *)(iVar6 + 2) - (local_20 & 0xffff)) <
          (int)((local_18 & 0xffff) + (local_14 & 0xffff) * 2)) {
        FUN_0099feff();
      }
    }
  }
  return local_1c;
}

