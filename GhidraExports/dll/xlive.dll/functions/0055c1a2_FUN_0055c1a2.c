// FUN_0055c1a2 at 0055c1a2

void __thiscall FUN_0055c1a2(int param_1,uint param_2,ushort param_3)

{
  short sVar1;
  undefined4 *puVar2;
  void *_Dst;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined1 local_38 [16];
  uint local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1c;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = param_2;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (*(ushort *)(param_1 + 0x3e) < param_3) {
      if (*(int *)(param_1 + 0x38) != 0) {
        FUN_005431b5(*(int *)(param_1 + 0x38));
      }
      _Dst = (void *)FUN_00543191((uint)param_3 * 0x278);
      *(void **)(param_1 + 0x38) = _Dst;
      memset(_Dst,0,(uint)param_3 * 0x278);
      *(undefined2 *)(param_1 + 0x3c) = 0;
      if (*(int *)(param_1 + 0x38) == 0) {
        *(undefined2 *)(param_1 + 0x3e) = 0;
        local_1c = -0x7ff8fff2;
      }
      else {
        *(ushort *)(param_1 + 0x3e) = param_3;
        local_1c = 0;
      }
    }
    else {
      local_1c = 0;
    }
    *(undefined2 *)(param_1 + 0x3c) = 0;
    if ((-1 < local_1c) && (param_3 != 0)) {
      local_24 = (undefined4 *)(local_20 + 8);
      local_20 = (uint)param_3;
      do {
        piVar3 = (int *)FUN_00539010(local_38,local_24[1],local_24[2]);
        puVar2 = local_24;
        local_18[0] = *piVar3;
        local_18[1] = piVar3[1];
        local_18[2] = piVar3[2];
        local_18[3] = piVar3[3];
        local_28 = 0;
        if (*(ushort *)(param_1 + 0x3c) != 0) {
          do {
            iVar6 = 4;
            bVar9 = true;
            piVar7 = (int *)((local_28 & 0xffff) * 0x278 + 0x54 + *(int *)(param_1 + 0x38));
            piVar8 = local_18;
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar9 = *piVar7 == *piVar8;
              piVar7 = piVar7 + 1;
              piVar8 = piVar8 + 1;
            } while (bVar9);
            if (bVar9) goto LAB_0055c544;
            local_28 = local_28 + 1;
          } while ((ushort)local_28 < *(ushort *)(param_1 + 0x3c));
        }
        piVar7 = (int *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x54 + *(int *)(param_1 + 0x38)
                        );
        *piVar7 = *piVar3;
        piVar7[1] = local_18[1];
        piVar7[2] = local_18[2];
        piVar7[3] = local_18[3];
        *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 4 + *(int *)(param_1 + 0x38)) =
             *local_24;
        iVar6 = *(int *)(param_1 + 0x38);
        iVar4 = (uint)*(ushort *)(param_1 + 0x3c) * 0x278;
        *(undefined4 *)(iVar4 + 8 + iVar6) = 0;
        *(undefined4 *)(iVar4 + 0xc + iVar6) = 0;
        sVar1 = *(short *)((int)local_24 + 0x1e);
        iVar6 = *(int *)(param_1 + 0x38);
        if (sVar1 == 0) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 1;
        }
        else if (sVar1 == 1) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 3;
        }
        else if (sVar1 == 2) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 4;
        }
        else if (sVar1 == 3) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 5;
        }
        else if (sVar1 == 4) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 6;
        }
        else if (sVar1 == 5) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 7;
        }
        else if (sVar1 == 7) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 8;
        }
        else {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + iVar6) = 0;
        }
        sVar1 = *(short *)(local_24 + 7);
        iVar6 = *(int *)(param_1 + 0x38);
        if (sVar1 == 1) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 1;
        }
        else if (sVar1 == 0x12) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 0x12;
        }
        else if (sVar1 == 0x13) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 0x13;
        }
        else if (sVar1 == 0x16) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 0x16;
        }
        else if (sVar1 == 0x1e) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 0x1e;
        }
        else if (sVar1 == 0x22) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 0x22;
        }
        else if (sVar1 == 0x2c) {
          *(undefined4 *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + iVar6) = 0x2c;
        }
        else {
          *(undefined4 *)(iVar6 + (uint)*(ushort *)(param_1 + 0x3c) * 0x278) = 0;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        iVar4 = (uint)*(ushort *)(param_1 + 0x3c) * 0x278;
        *(undefined4 *)(iVar4 + 0x268 + iVar6) = local_24[3];
        *(undefined4 *)(iVar4 + 0x26c + iVar6) = local_24[4];
        if (local_24[3] == 0 && local_24[4] == 0) {
          *(undefined4 *)
           ((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x270 + *(int *)(param_1 + 0x38)) = 0;
        }
        else {
          uVar5 = __aulldiv(local_24[5],local_24[6],local_24[3],local_24[4]);
          *(undefined4 *)
           ((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x270 + *(int *)(param_1 + 0x38)) = uVar5;
        }
        if (*(short *)(puVar2 + 8) != -1) {
          *(uint *)((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 0x2c + *(int *)(param_1 + 0x38)) =
               ((*(short *)(puVar2 + 8) != 1) - 1 & 0xfffffff9) + 9;
        }
        FUN_004d9674((uint)*(ushort *)(param_1 + 0x3c) * 0x278 + 100 + *(int *)(param_1 + 0x38),0x80
                     ,L"%s - %s",*(undefined4 *)((int)puVar2 + 0x26),
                     *(undefined4 *)((int)puVar2 + 0x22));
        *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + 1;
LAB_0055c544:
        local_24 = (undefined4 *)((int)puVar2 + 0x32);
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  FUN_0045228a();
  return;
}

