// FUN_0052c445 at 0052c445

void FUN_0052c445(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  (**(code **)(*(int *)*param_1 + 0x1c))(local_108,0x100,0);
  pcVar3 = "Version 68";
  pcVar2 = local_108;
  do {
    if (((*pcVar2 != *pcVar3) || (*pcVar2 == '\0')) || (pcVar1 = pcVar2 + 1, *pcVar1 != pcVar3[1]))
    break;
    pcVar2 = pcVar2 + 2;
    pcVar3 = pcVar3 + 2;
  } while (*pcVar1 != '\0');
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

