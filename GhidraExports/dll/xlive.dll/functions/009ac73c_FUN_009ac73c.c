// FUN_009ac73c at 009ac73c

undefined4 __thiscall
FUN_009ac73c(int param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  char *_Src;
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_2 != 0xf) {
    return 0x2ee9;
  }
  if ((param_3 & 0x70000000) != 0) {
    return 0x57;
  }
  _Src = (char *)(*(int *)(param_1 + 0x18) + 0x50);
  pcVar2 = _Src;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (1 - (*(int *)(param_1 + 0x18) + 0x51));
  if ((param_3 & 0x8000000) == 0) {
    if ((char *)*param_5 <= pcVar2) {
      uVar3 = 0x7a;
      goto LAB_009ac7a0;
    }
    memcpy(param_4,_Src,(size_t)pcVar2);
  }
  else {
    *param_4 = _Src;
  }
  uVar3 = 0;
LAB_009ac7a0:
  *param_5 = pcVar2;
  return uVar3;
}

