// FUN_009060c1 at 009060c1

uint __thiscall FUN_009060c1(int param_1,uint param_2,uint *param_3,void *param_4,uint param_5)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  int *piVar10;
  int iVar11;
  uint local_c;
  
  uVar5 = param_2;
  uVar6 = *param_3;
  local_c = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
  if ((*(byte *)((int)param_3 + 9) & 0x10) != 0) {
    uVar6 = param_3[1];
    uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
    if (-1 < (int)(uVar6 - *(int *)(param_2 + 0xc0))) {
      if (uVar6 != *(uint *)(param_2 + 0xc4) && -1 < (int)(uVar6 - *(uint *)(param_2 + 0xc4))) {
        *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) + 0x20000;
        return param_2;
      }
      if (((int)(*(uint *)(param_2 + 0xcc) - local_c) < 0) ||
         ((*(uint *)(param_2 + 0xcc) == local_c &&
          (*(uint *)(param_2 + 0xd0) == uVar6 || (int)(*(uint *)(param_2 + 0xd0) - uVar6) < 0)))) {
        uVar2 = *(undefined2 *)((int)param_3 + 10);
        *(uint *)(param_2 + 0xcc) = local_c;
        *(uint *)(param_2 + 0xd0) = uVar6;
        *(uint *)(param_2 + 0xd4) = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
      }
      FUN_00905e51(param_2,uVar6);
      iVar7 = FUN_009045c3();
      if ((iVar7 != 0) && (*(int **)(uVar5 + 0x48) == (int *)(uVar5 + 0x48))) {
        cVar1 = *(char *)(uVar5 + 0xa0);
        if (cVar1 == '\x05') {
          *(undefined1 *)(uVar5 + 0xa0) = 6;
        }
        else {
          if (cVar1 == '\a') {
            *(undefined1 *)(uVar5 + 0xa0) = 8;
            uVar6 = (uint)*(byte *)(*(int *)(uVar5 + 8) * 0x40 + 0xa1f + param_1) * 10 +
                    *(int *)(param_1 + 0x48);
            if ((*(uint *)(uVar5 + 0xb8) != 0) && (*(uint *)(uVar5 + 0xb8) <= uVar6)) {
              return 0;
            }
            uVar8 = FUN_008fe61f(uVar5 + 0x8c,uVar6 - *(int *)(param_1 + 0x48));
            *(undefined4 *)(uVar5 + 0xb8) = uVar8;
            return 0;
          }
          if (cVar1 == '\n') {
            FUN_008f506c(uVar5,1,0);
            return 0;
          }
        }
      }
    }
  }
  if (6 < *(byte *)(uVar5 + 0xa0)) {
    return uVar5;
  }
  if (param_5 == 0) {
    return uVar5;
  }
  *(int *)(uVar5 + 0xac) = *(int *)(uVar5 + 0xac) + param_5;
  if ((local_c != *(uint *)(uVar5 + 0xe8)) || (uVar6 = param_5, *(uint *)(uVar5 + 0xec) < param_5))
  {
    iVar7 = FUN_0090441d(uVar5,local_c,local_c + param_5,&param_2,&param_5);
    if (iVar7 == 0) {
      *(int *)(uVar5 + 0xac) = *(int *)(uVar5 + 0xac) + 0x20000;
      return uVar5;
    }
    param_4 = (void *)((int)param_4 + (param_2 - local_c));
    uVar6 = param_5 - param_2;
    local_c = param_2;
  }
  if ((*(uint *)(uVar5 + 0x28) & 0x4000) != 0) {
    FUN_009051c7(uVar5);
    FUN_00904ffd(uVar5,0x80072746);
    return 0;
  }
  if (((*(int *)(uVar5 + 0x34) != 0) && (local_c == *(uint *)(uVar5 + 0xe8))) &&
     (*(int **)(uVar5 + 0x38) == (int *)(uVar5 + 0x38))) {
    sVar9 = FUN_009047b6(uVar5,*(undefined1 *)((int)param_3 + 9),param_4,uVar6);
    if (sVar9 == uVar6) {
      return uVar5;
    }
    param_4 = (void *)((int)param_4 + sVar9);
    uVar6 = uVar6 - sVar9;
    local_c = local_c + sVar9;
  }
  piVar10 = (int *)FUN_009039dc(*(undefined4 *)(uVar5 + 8),uVar6 + 0x14,0x6254454e);
  if (piVar10 != (int *)0x0) {
    piVar10[3] = local_c + uVar6;
    *(undefined2 *)(piVar10 + 4) = 0x14;
    *(undefined1 *)((int)piVar10 + 0x12) = *(undefined1 *)((int)param_3 + 9);
    piVar10[2] = uVar6;
    memcpy(piVar10 + 5,param_4,uVar6);
    if (local_c != *(uint *)(uVar5 + 0xe8)) {
      *(int *)(uVar5 + 0xac) = *(int *)(uVar5 + 0xac) + 0x20000;
      FUN_009053fc(uVar5,local_c,piVar10);
      return uVar5;
    }
    iVar7 = FUN_0090450e(0);
    if ((iVar7 == 0) || (*(uint *)(iVar7 + 0xc) == local_c)) {
      puVar3 = *(undefined4 **)(uVar5 + 0x3c);
      *piVar10 = uVar5 + 0x38;
      piVar10[1] = (int)puVar3;
      *puVar3 = piVar10;
      *(int **)(uVar5 + 0x3c) = piVar10;
    }
    else {
      uVar6 = FUN_00905343(uVar5,local_c,piVar10);
    }
    *(int *)(uVar5 + 0x40) = *(int *)(uVar5 + 0x40) + uVar6;
    FUN_009046a3(uVar5,uVar6);
    iVar7 = *(int *)(uVar5 + 0x34);
    if (iVar7 == 0) {
      FUN_008f30c1(1,1);
      return uVar5;
    }
    iVar4 = *(int *)(iVar7 + 4);
    iVar11 = FUN_00904a1a(uVar5,iVar7);
    piVar10 = (int *)(iVar4 + 4);
    *piVar10 = *piVar10 + iVar11;
    if (*(int *)(iVar7 + 0x14) == 0) {
      FUN_008f31fd(uVar5,iVar7,0,0);
    }
    FUN_009046a3(uVar5,0);
    return uVar5;
  }
  return uVar5;
}

