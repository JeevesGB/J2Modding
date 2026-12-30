// FUN_006d183f at 006d183f

void __thiscall
FUN_006d183f(void *this,HCRYPTPROV *param_1,uint param_2,undefined *param_3,undefined4 param_4)

{
  HCRYPTPROV *pHVar1;
  char cVar2;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  HCRYPTPROV *pHVar6;
  undefined4 local_60;
  undefined4 local_5c;
  HCRYPTPROV *local_58;
  undefined4 *local_54;
  HCRYPTPROV local_50 [18];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pHVar1 = *(HCRYPTPROV **)this;
  if (((pHVar1 != (HCRYPTPROV *)0x0) && (0x47 < param_2)) &&
     ((param_3 == (undefined *)0x0 ||
      (iVar3 = (*(code *)param_3)(param_1 + 0x12,param_2 - 0x48,param_4), -1 < iVar3)))) {
    local_58 = pHVar1 + 0x1f;
    cVar2 = FUN_006d14d1(local_58,&DAT_0079852c);
    if (cVar2 == '\0') {
      pHVar6 = pHVar1 + 2;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pHVar6 = *param_1;
        param_1 = param_1 + 1;
        pHVar6 = pHVar6 + 1;
      }
      FUN_006d12e8(pHVar1 + 1,&DAT_007985f0,pHVar1 + 1);
      SetLastError(0);
      BVar4 = CryptGenRandom(*pHVar1,8,(BYTE *)&local_60);
      if ((BVar4 != 0) || (DVar5 = GetLastError(), -1 < (int)DVar5)) {
        FUN_006d1140(local_60,local_5c,pHVar1 + 0xc);
        FUN_006d11fe(local_58,local_58);
      }
    }
    else {
      local_54 = FUN_006d1a04();
      pHVar6 = local_50;
      for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pHVar6 = *param_1;
        param_1 = param_1 + 1;
        pHVar6 = pHVar6 + 1;
      }
      pHVar6 = pHVar1 + 0xc;
      FUN_006d1269(pHVar6,&DAT_007983f0,pHVar6);
      FUN_006d15f0(pHVar6,pHVar1 + 1,pHVar6);
      cVar2 = FUN_006d1519(&local_54,pHVar6);
      if (cVar2 == '\0') {
        if (local_54 != (undefined4 *)0x0) {
          (**(code **)*local_54)(1);
        }
      }
      else if (local_54 != (undefined4 *)0x0) {
        (**(code **)*local_54)(1);
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

