// FUN_009d130f at 009d130f

void FUN_009d130f(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_18c;
  undefined1 local_188 [384];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18c = 0x180;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (((uint)((int)pcVar2 - (int)(param_3 + 1)) < 0x72) &&
     (iVar3 = FUN_009d11c7(param_1,param_4,local_188,&local_18c), iVar3 == 0)) {
    FUN_0097e0c3(param_2,param_3,local_18c,local_188,param_8);
  }
  FUN_0045228a(param_5);
  return;
}

