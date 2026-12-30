// FUN_009d11c7 at 009d11c7

void __fastcall
FUN_009d11c7(short *param_1,char *param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  size_t _Size;
  char *pcVar4;
  uint _Size_00;
  short *psVar5;
  uint uVar6;
  uint _Size_01;
  undefined1 local_188;
  undefined1 local_187;
  undefined1 local_186;
  undefined1 local_185;
  char acStack_184 [380];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  psVar5 = param_1;
  do {
    sVar3 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar3 != 0);
  uVar6 = (int)psVar5 - (int)(param_1 + 1) >> 1;
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  _Size_00 = (int)pcVar4 - (int)(param_2 + 1);
  pcVar4 = param_4;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  _Size_01 = (int)pcVar4 - (int)(param_4 + 1);
  if (((uVar6 < 0x41) && (_Size_00 < 0x21)) && (_Size_01 < 0x21)) {
    _Size = uVar6 * 2;
    uVar1 = _Size + _Size_01 + 5 + _Size_00;
    if (uVar1 < 0x181) {
      local_186 = (undefined1)_Size_00;
      local_188 = 1;
      local_187 = 1;
      memcpy(&local_185,param_2,_Size_00);
      acStack_184[_Size_00 - 1] = (char)uVar6 * '\x02';
      pcVar4 = acStack_184 + _Size_00;
      memcpy(pcVar4,param_1,_Size);
      pcVar4[_Size] = (char)_Size_01;
      memcpy(pcVar4 + _Size + 1,param_4,_Size_01);
      FUN_009d0f5b(param_3,&local_188,uVar1,param_5,param_6);
    }
  }
  FUN_0045228a();
  return;
}

