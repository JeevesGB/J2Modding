// FUN_004f1fff at 004f1fff

void __thiscall FUN_004f1fff(int param_1,LPCWSTR param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  HMODULE pHVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_21c;
  uint *local_218;
  WCHAR local_210;
  undefined1 local_20e [518];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  piVar2 = (int *)FUN_004f1989(*(undefined4 *)(param_1 + 0x70));
  iVar1 = *(int *)(*(int *)(param_3 + 0x3c) + 0x50 + param_3);
  pHVar3 = GetModuleHandleW(param_2);
  for (; *piVar2 != 0; piVar2 = piVar2 + 5) {
    local_210 = L'\0';
    memset(local_20e,0,0x206);
    uVar4 = FUN_004f1989(piVar2[3]);
    FUN_004f1a6f(&local_210,&local_8,uVar4);
    iVar5 = lstrcmpiW(&local_210,param_2);
    if (iVar5 == 0) {
      local_218 = (uint *)FUN_004f1989(*piVar2);
      uVar6 = *local_218;
      if (uVar6 != 0) {
        local_21c = 0;
        goto LAB_004f20c6;
      }
      break;
    }
  }
  goto LAB_004f2164;
LAB_004f20c6:
  do {
    if ((int)uVar6 < 0) {
      uVar6 = uVar6 & 0xffff;
    }
    else {
      uVar6 = FUN_004f1989(uVar6 + 2);
    }
    if (uVar6 != 0) {
      uVar8 = 0;
      if (piVar2[4] != 0) {
        uVar8 = *(uint *)(*(int *)(param_1 + 0x48) + local_21c + piVar2[4]);
      }
      uVar6 = (*(code *)(DAT_00a6e040 ^ 0x8b2974cb))(pHVar3,uVar6);
      if (uVar6 == 0) {
        FUN_004eff3d();
        break;
      }
      if (((uVar6 <= param_3) || (uVar7 = iVar1 + param_3, uVar7 <= uVar6)) ||
         (((uVar8 != 0 && (uVar6 != uVar8)) && ((uVar8 < param_3 || (uVar7 < uVar8)))))) break;
    }
    local_218 = local_218 + 1;
    uVar6 = *local_218;
    local_21c = local_21c + 4;
  } while (uVar6 != 0);
LAB_004f2164:
  FUN_0045228a();
  return;
}

