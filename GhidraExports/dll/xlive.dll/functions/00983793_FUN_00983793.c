// FUN_00983793 at 00983793

void __thiscall FUN_00983793(int param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *local_3c;
  char local_38 [32];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar6 = param_1;
  if ((*(byte *)((int)param_2 + 10) & 2) == 0) {
    StringCbPrintfA(local_18,0x10,"%u.%u.%u.%u",(uint)*(byte *)(param_2 + 1),
                    (uint)*(byte *)((int)param_2 + 5),(uint)*(byte *)((int)param_2 + 6),
                    (uint)*(byte *)((int)param_2 + 7));
    local_3c = local_18;
    *(int *)(param_1 + 8) = *param_2;
  }
  else {
    local_3c = (char *)*param_2;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if ((*(byte *)((int)param_2 + 10) & 1) == 0) {
    lVar1 = StringCbPrintfA(local_38,0x20,"%x/1.00.%04u",*(undefined4 *)(param_1 + 8),0x5c);
    if (lVar1 < 0) goto LAB_00983841;
    uVar3 = 0;
  }
  else {
    pcVar4 = "Xbox Live Client/3.5.0092.0";
    pcVar5 = local_38;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    uVar3 = 1;
  }
  FUN_00983279(local_3c,(short)param_2[2],local_38,uVar3);
LAB_00983841:
  FUN_0045228a(iVar6);
  return;
}

