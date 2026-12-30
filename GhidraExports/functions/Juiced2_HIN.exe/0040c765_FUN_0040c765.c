// FUN_0040c765 at 0040c765

char * FUN_0040c765(int *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int local_18 [4];
  undefined4 local_8;
  
  pcVar2 = (char *)*param_1;
  pcVar3 = *(char **)((char *)*param_1 + 4);
  while (pcVar3 != (char *)0x0) {
    bVar1 = FUN_0040135c((undefined4 *)(pcVar3 + 0x10));
    if (bVar1) {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
    else {
      pcVar2 = pcVar3;
      pcVar3 = *(char **)(pcVar3 + 8);
    }
  }
  if (pcVar2 != (char *)*param_1) {
    bVar1 = FUN_0040135c((undefined4 *)param_2);
    if (!bVar1) goto LAB_0040c7dc;
  }
  FUN_0040c924(local_18);
  local_8 = 0;
  FUN_0040cbb4(&param_2,pcVar2,local_18);
  pcVar2 = param_2;
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
LAB_0040c7dc:
  return pcVar2 + 0x20;
}

