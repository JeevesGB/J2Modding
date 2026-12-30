// FUN_007c3e76 at 007c3e76

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007c3e76(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined1 local_5c [64];
  undefined1 local_1c [16];
  int local_c;
  int local_8;
  
  local_8 = 0x7c3e81;
  local_c = 0;
  FUN_0076494c(local_1c);
  ppuVar4 = &PTR_DAT_00c1e5dc;
  do {
    FUN_00764959(local_1c,*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x90),0);
    pcVar2 = *ppuVar4;
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00764a59(local_1c,pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
    FUN_00764a59(local_1c,param_3,param_4);
    FUN_00764a59(local_1c,*(int *)(param_1 + 0x58) + 0xb8,0x20);
    FUN_00764a59(local_1c,*(int *)(param_1 + 0x58) + 0x98,0x20);
    FUN_00764a6f(local_1c,local_5c,&local_8);
    FUN_00764959(local_1c,*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x8c),0);
    FUN_00764a59(local_1c,param_3,param_4);
    FUN_00764a59(local_1c,local_5c,local_8);
    FUN_00764a6f(local_1c,param_2,&local_8);
    param_2 = param_2 + local_8;
    local_c = local_c + local_8;
    ppuVar4 = ppuVar4 + 1;
  } while ((int)ppuVar4 < 0xc1e5e8);
  FUN_00764ae1(local_1c);
  return local_c;
}

