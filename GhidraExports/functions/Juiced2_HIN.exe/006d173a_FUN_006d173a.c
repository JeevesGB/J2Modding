// FUN_006d173a at 006d173a

void __thiscall
FUN_006d173a(void *this,undefined4 *param_1,uint *param_2,undefined *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 local_50 [18];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_58 = 0;
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (0x47 < *param_2)) {
    local_5c = *param_2 - 0x48;
    if (param_3 == (undefined *)0x0) {
      local_5c = 0;
    }
    else {
      local_58 = (*(code *)param_3)(param_1 + 0x12,&local_5c,param_4);
      if (local_58 < 0) goto LAB_006d182e;
      if (*param_2 - 0x48 < local_5c) {
        local_58 = -0x7fff0001;
      }
    }
    if (-1 < local_58) {
      cVar1 = FUN_006d14d1((undefined4 *)(iVar3 + 0x7c),&DAT_0079852c);
      if (cVar1 == '\0') {
        local_54 = FUN_006d1a04();
        FUN_006d10d5(&DAT_007982a8,&local_54);
        FUN_006d1269(&local_54,&DAT_007983f0,&local_54);
        puVar4 = local_50;
        for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
          *param_1 = *puVar4;
          puVar4 = puVar4 + 1;
          param_1 = param_1 + 1;
        }
        if (local_54 != (undefined4 *)0x0) {
          (**(code **)*local_54)(1);
        }
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + 0x30);
        FUN_006d15f0(puVar4,(undefined4 *)(iVar3 + 4),puVar4);
        FUN_006d1269(puVar4,&DAT_007983f0,puVar4);
        puVar4 = (undefined4 *)(iVar3 + 0x34);
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_1 = *puVar4;
          puVar4 = puVar4 + 1;
          param_1 = param_1 + 1;
        }
      }
    }
  }
LAB_006d182e:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

