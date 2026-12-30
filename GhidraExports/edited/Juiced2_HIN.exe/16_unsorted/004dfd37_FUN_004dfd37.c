// FUN_004dfd37 at 004dfd37

char * FUN_004dfd37(int *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_24c [284];
  int local_130 [4];
  undefined4 local_120 [71];
  
  pcVar1 = (char *)*param_1;
  pcVar4 = pcVar1;
  pcVar5 = *(char **)(pcVar1 + 4);
  while (pcVar5 != (char *)0x0) {
    uVar2 = FUN_004e0521((undefined4 *)param_2);
    if ((char)uVar2 == '\0') {
      pcVar4 = pcVar5;
      pcVar5 = *(char **)(pcVar5 + 8);
    }
    else {
      pcVar5 = *(char **)(pcVar5 + 0xc);
    }
  }
  if (pcVar4 != pcVar1) {
    uVar2 = FUN_004e0521((undefined4 *)(pcVar4 + 0x10));
    if ((char)uVar2 == '\0') goto LAB_004dfdea;
  }
  puVar3 = (undefined4 *)FUN_004d3467();
  FUN_0040c924(local_130);
  FUN_004e06f1(local_120,puVar3);
  FUN_004e08eb(param_1,&param_2,pcVar4);
  pcVar4 = param_2;
  FUN_004d0b84((int)local_120);
  if (local_130[0] != 0) {
    FUN_0056e3b0(local_130[0]);
  }
  FUN_004d0b84((int)local_24c);
LAB_004dfdea:
  return pcVar4 + 0x20;
}

