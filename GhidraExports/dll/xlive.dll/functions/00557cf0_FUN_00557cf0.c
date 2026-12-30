// FUN_00557cf0 at 00557cf0

undefined4 * __thiscall
FUN_00557cf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 *param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_14 [4];
  
  uVar3 = param_5;
  if (param_5 < 4) {
    iVar2 = FUN_00543191(0x1c);
    if (iVar2 == 0) {
      param_8 = (undefined4 *)0x0;
    }
    else {
      param_8 = (undefined4 *)FUN_00557040(param_2,*(undefined4 *)(param_1 + 0xc),uVar3,param_8);
    }
    puVar8 = param_8;
    if (param_8 == (undefined4 *)0x0) {
      param_8 = (undefined4 *)0x8007000e;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38);
      if (iVar2 != 0) {
        FUN_00942c3e(*(undefined4 *)(iVar2 + 8),0);
      }
      uVar6 = uVar3;
      if (uVar3 != 0) {
        puVar5 = param_6;
        puVar7 = local_14;
        for (; uVar6 = param_5, puVar8 = param_8, uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      pwVar4 = (wchar_t *)0x0;
      uVar3 = param_9 & 0xf0000;
      local_14[uVar6] = 0;
      if (((uVar3 == 0x10000) || (uVar3 == 0x20000)) || (uVar3 == 0x30000)) {
        pwVar4 = L"PasscodeMessageBox";
      }
      else if (uVar3 == 0x40000) {
        local_14[0] = FUN_00543529(0);
        pwVar4 = (wchar_t *)0x0;
      }
      param_8 = (undefined4 *)
                FUN_009588c0(pwVar4,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4),
                             param_3,param_4,uVar6 + 1,local_14,param_7,1,0);
      iVar1 = DAT_00a71148;
      if ((int)param_8 < 0) {
        FUN_00556dfd(1);
        if (iVar2 != 0) {
          FUN_00942c3e(*(undefined4 *)(iVar2 + 8),1);
        }
      }
      else {
        if ((DAT_00a71148 != 0) && (iVar2 = FUN_0093e5b3(DAT_00a71148,&param_5), -1 < iVar2)) {
          *(uint *)(param_5 + 8) = param_9 & 3;
          FUN_005576d6(param_9 & 0x1000);
        }
        puVar8[2] = iVar1;
        puVar8[1] = DAT_00a7114c;
        *puVar8 = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 **)(param_1 + 0x38) = puVar8;
      }
    }
  }
  else {
    param_8 = (undefined4 *)0x8000ffff;
  }
  return param_8;
}

