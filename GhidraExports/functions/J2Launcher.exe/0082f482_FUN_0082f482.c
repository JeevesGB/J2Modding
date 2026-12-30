// FUN_0082f482 at 0082f482

void __thiscall FUN_0082f482(int param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  for (sVar2 = _strlen(param_2); sVar2 != 0; sVar2 = sVar2 - 1) {
    cVar1 = param_2[sVar2 - 1];
    if ((cVar1 < 'a') || ('f' < cVar1)) {
      if ((cVar1 < 'A') || ('F' < cVar1)) {
        if ((cVar1 < '0') || ('9' < cVar1)) {
          cVar1 = -1;
        }
        else {
          cVar1 = cVar1 + -0x30;
        }
      }
      else {
        cVar1 = cVar1 + -0x37;
      }
    }
    else {
      cVar1 = cVar1 + -0x57;
    }
    local_8 = local_8 | (int)cVar1 << (sbyte)(uVar3 & 0x1f);
    if ((uVar3 & 0x1f) == 0x1c) {
      FUN_0082f417(uVar3 >> 5,local_8);
      local_8 = 0;
    }
    uVar3 = uVar3 + 4;
  }
  FUN_0082f417(uVar3 >> 5,local_8);
  return;
}

