// FUN_00404d30 at 00404d30

void __thiscall
FUN_00404d30(void *this,undefined4 param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410990;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_4 = (uint *)*param_4;
  iVar2 = *(int *)((int)this + 4);
  if (iVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)((int)this + 0xc) - iVar2 >> 2;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
    }
    uVar6 = param_3;
    if (0x3fffffffU - iVar1 < param_3) {
      FUN_00404530();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        pcVar8 = (char *)0x0;
      }
      else {
        pcVar8 = (char *)(uVar7 + (uVar7 >> 1));
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
      }
      if (pcVar8 < (char *)(iVar1 + uVar6)) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)((int)this + 8) - iVar2 >> 2;
        }
        pcVar8 = (char *)(iVar2 + uVar6);
      }
      puVar3 = (undefined4 *)FUN_00402660(pcVar8);
      local_8 = 0;
      puVar4 = (undefined4 *)FUN_00403b80(*(undefined4 **)((int)this + 4),param_2,puVar3);
      puVar4 = FUN_004043b0(puVar4,param_3,&param_4);
      param_4 = (uint *)((uint)param_4 & 0xffffff00);
      FUN_00403b80(param_2,*(undefined4 **)((int)this + 8),puVar4);
      iVar2 = *(int *)((int)this + 4);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        for (; iVar2 != *(int *)((int)this + 8); iVar2 = iVar2 + 4) {
        }
        _free(*(void **)((int)this + 4));
      }
      *(undefined4 **)((int)this + 0xc) = puVar3 + (int)pcVar8;
      *(undefined4 **)((int)this + 8) = puVar3 + param_3 + iVar1;
      *(undefined4 **)((int)this + 4) = puVar3;
      ExceptionList = local_10;
      return;
    }
    puVar3 = *(undefined4 **)((int)this + 8);
    if ((uint)((int)puVar3 - (int)param_2 >> 2) < uVar6) {
      FUN_00404930(param_2,puVar3,param_2 + uVar6);
      local_8 = 2;
      FUN_004043b0(*(undefined4 **)((int)this + 8),
                   param_3 - ((int)*(undefined4 **)((int)this + 8) - (int)param_2 >> 2),&param_4);
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + uVar6 * 4;
      FUN_00403990(param_2,(undefined4 *)(*(int *)((int)this + 8) + uVar6 * -4),&param_4);
      ExceptionList = local_10;
      return;
    }
    uVar5 = FUN_00404930(puVar3 + -uVar6,puVar3,puVar3);
    *(undefined4 *)((int)this + 8) = uVar5;
    FUN_00403c40((int)param_2,(int)(puVar3 + -uVar6),(int)puVar3);
    FUN_00403990(param_2,param_2 + uVar6,&param_4);
  }
  ExceptionList = local_10;
  return;
}

