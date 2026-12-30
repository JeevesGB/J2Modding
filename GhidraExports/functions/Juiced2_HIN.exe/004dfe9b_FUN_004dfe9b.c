// FUN_004dfe9b at 004dfe9b

char * FUN_004dfe9b(int *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  pcVar1 = (char *)*param_1;
  pcVar3 = pcVar1;
  pcVar4 = *(char **)(pcVar1 + 4);
  while (pcVar4 != (char *)0x0) {
    uVar2 = FUN_004e0521((undefined4 *)param_2);
    if ((char)uVar2 == '\0') {
      pcVar3 = pcVar4;
      pcVar4 = *(char **)(pcVar4 + 8);
    }
    else {
      pcVar4 = *(char **)(pcVar4 + 0xc);
    }
  }
  if (pcVar3 != pcVar1) {
    uVar2 = FUN_004e0521((undefined4 *)(pcVar3 + 0x10));
    if ((char)uVar2 == '\0') goto LAB_004dff39;
  }
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  FUN_0040c924(local_3c);
  local_2c = local_18;
  FUN_004c1004();
  FUN_004e0ca4(param_1,&param_2,pcVar3);
  pcVar3 = param_2;
  FUN_0042a70b();
  if (local_3c[0] != 0) {
    FUN_0056e3b0(local_3c[0]);
  }
  FUN_0042a70b();
LAB_004dff39:
  return pcVar3 + 0x20;
}

