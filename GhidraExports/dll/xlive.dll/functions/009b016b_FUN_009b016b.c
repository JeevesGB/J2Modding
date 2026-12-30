// FUN_009b016b at 009b016b

void __thiscall FUN_009b016b(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_50;
  undefined4 local_4f;
  uint local_4b;
  int *local_44;
  undefined4 local_40;
  undefined1 uStack_3c;
  int local_38;
  int local_34;
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_44 = (int *)0x0;
  local_38 = 0;
  if (*(int *)(param_2 + 0x16) == 0) {
    local_34 = -0x7f85eff6;
LAB_009b02d7:
    local_40 = 0x107a8004;
    uStack_3c = 10;
    FUN_009aede8(param_2,&local_40,5);
  }
  else {
    local_34 = FUN_009af35b(param_2 + 0xc,local_30);
    if (local_34 == 0) {
      cVar1 = **(char **)(param_2 + 0x12);
      if (cVar1 == '\x01') {
        if ((*(byte *)(param_1 + 0x2b0) & 2) == 0) {
          local_34 = 0;
          goto LAB_009b0326;
        }
        if ((*(int *)(param_1 + 0x40) != 2) &&
           (*(uint *)(param_1 + 0x48) < *(uint *)(param_1 + 0x4c))) {
          piVar3 = (int *)FUN_009b709a(local_30);
          local_44 = piVar3;
          if (piVar3 == (int *)0x0) {
            local_34 = -0x7ff8fff2;
          }
          else {
            piVar4 = piVar3 + 0xc;
            *piVar4 = param_1 + 0x26c;
            piVar3[0xd] = *(int *)(param_1 + 0x270);
            **(undefined4 **)(param_1 + 0x270) = piVar4;
            *(int **)(param_1 + 0x270) = piVar4;
LAB_009b0223:
            local_50 = 3;
            local_4f = FUN_009af421(*(undefined4 *)(param_1 + 8));
            uVar2 = *(uint *)(param_1 + 0x54);
            local_4b = (uVar2 << 0x10 | uVar2 & 0xff00) << 8 |
                       (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
            local_34 = FUN_009aedc8(param_2,&local_50,9,piVar3,&local_38);
            if (local_34 == 0) {
              piVar3[0xe] = local_38;
              goto LAB_009b0326;
            }
          }
          goto LAB_009b02d2;
        }
      }
      else if ((cVar1 == '\x02') && (4 < *(uint *)(param_2 + 0x16))) {
        iVar5 = FUN_009af421(*(undefined4 *)(*(char **)(param_2 + 0x12) + 1));
        piVar4 = (int *)(param_1 + 0x26c);
        piVar6 = (int *)*piVar4;
        if ((piVar6 != piVar4) && (piVar6 != (int *)0x0)) {
          while (piVar3 = piVar6 + -0xc, piVar6[-2] != iVar5) {
            piVar6 = (int *)*piVar6;
            if ((piVar6 == piVar4) || (piVar6 == (int *)0x0)) goto LAB_009b02c7;
          }
          if (piVar6 != (int *)0x0) goto LAB_009b0223;
        }
LAB_009b02c7:
        local_34 = -0x7f85eff6;
        goto LAB_009b0326;
      }
      local_34 = -0x7f85eff6;
    }
LAB_009b02d2:
    if (local_38 == 0) goto LAB_009b02d7;
    FUN_009aee02(local_38);
    FUN_009aee62(local_38);
    local_38 = 0;
  }
  piVar4 = local_44;
  if (local_44 != (int *)0x0) {
    FUN_009ad434(local_44 + 0xc);
    FUN_009b7107(piVar4);
  }
LAB_009b0326:
  FUN_009aeea3(param_2);
  FUN_0045228a();
  return;
}

