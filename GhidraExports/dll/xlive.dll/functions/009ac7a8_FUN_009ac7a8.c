// FUN_009ac7a8 at 009ac7a8

void __thiscall
FUN_009ac7a8(int param_1,char *param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
            undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint _Size;
  long lVar5;
  size_t _Size_00;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint local_24;
  uint local_20;
  char *local_1c;
  uint local_18;
  char local_14 [12];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_3;
  if (*(int *)(param_1 + 0x5ac) != -1) goto LAB_009aca62;
  pcVar4 = *(char **)(param_1 + 0x5a8);
  iVar6 = *(int *)(param_1 + 0x18);
  local_1c = pcVar4 + (-0xa8 - param_1);
  iVar3 = -(int)local_1c;
  local_18 = iVar3 + 0x500;
  if ((*(uint *)(param_1 + 0x5d4) & 8) == 0) {
    iVar2 = 0x18;
    if (local_18 < 0x19) goto LAB_009aca62;
    pcVar8 = "Connection: Keep-alive\r\n";
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 0x18;
    local_18 = iVar3 + 0x4e8;
LAB_009ac85b:
    local_1c = local_1c + iVar2;
  }
  else if ((*(uint *)(param_1 + 0x5d4) & 0x10) == 0) {
    iVar2 = 0x13;
    if (local_18 < 0x14) goto LAB_009aca62;
    builtin_strncpy(pcVar4,"Connection: Close\r\n",0x13);
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 0x13;
    local_18 = iVar3 + 0x4ed;
    goto LAB_009ac85b;
  }
  if ((*(byte *)(param_1 + 0x5d4) & 0x20) == 0) {
    pcVar4 = (char *)(iVar6 + 0x50);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _Size = (int)pcVar4 - (iVar6 + 0x51);
    if ((_Size + 7 <= _Size) || (local_18 <= _Size + 7)) goto LAB_009aca62;
    builtin_strncpy(*(char **)(param_1 + 0x5a8),"Host:",5);
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 5;
    memcpy(*(void **)(param_1 + 0x5a8),(char *)(iVar6 + 0x50),_Size);
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + _Size;
    **(undefined2 **)(param_1 + 0x5a8) = 0xa0d;
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 2;
    local_1c = local_1c + _Size + 7;
    local_18 = local_18 + (-7 - _Size);
  }
  if (param_2 != (char *)0x0) {
    if (param_3 == 0xffffffff) {
      pcVar4 = param_2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_24 = (int)pcVar4 - (int)(param_2 + 1);
    }
    if (local_18 < local_24) goto LAB_009aca62;
    memcpy(*(void **)(param_1 + 0x5a8),param_2,local_24);
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + local_24;
    local_1c = local_1c + local_24;
    local_18 = local_18 - local_24;
  }
  if (param_6 == 0) {
    local_20 = 2;
    if (local_18 < 2) goto LAB_009aca62;
    **(undefined2 **)(param_1 + 0x5a8) = 0xa0d;
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 2;
  }
  else {
    lVar5 = StringCbPrintfA(local_14,0xb,"%u",param_6);
    if (lVar5 < 0) goto LAB_009aca62;
    pcVar4 = local_14;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _Size_00 = (int)pcVar4 - (int)(local_14 + 1);
    local_20 = _Size_00 + 0x14;
    if (local_18 < local_20) goto LAB_009aca62;
    builtin_strncpy(*(char **)(param_1 + 0x5a8),"Content-Length: ",0x10);
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 0x10;
    memcpy(*(void **)(param_1 + 0x5a8),local_14,_Size_00);
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + _Size_00;
    **(undefined4 **)(param_1 + 0x5a8) = 0xa0d0a0d;
    *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 4;
  }
  *(undefined4 *)(param_1 + 0x5c8) = param_7;
  *(undefined4 *)(param_1 + 0x5c4) = *(undefined4 *)(param_1 + 0x5a8);
  *(int *)(param_1 + 0x5ac) = param_6;
  *(undefined4 *)(param_1 + 0x5bc) = param_4;
  *(int *)(param_1 + 0x5c0) = param_5;
  if ((*(byte *)(iVar6 + 0x34) & 8) == 0) {
    iVar6 = FUN_009ad55f();
    if (iVar6 == 0) {
      FUN_009af109(0xffffffff,1);
    }
  }
  else {
    *(int *)(param_1 + 0x5ac) = param_6 - param_5;
    FUN_009adc76(param_1 + 0xa8,local_1c + local_20,param_4,param_5,param_1 + 0x44);
  }
LAB_009aca62:
  FUN_0045228a();
  return;
}

