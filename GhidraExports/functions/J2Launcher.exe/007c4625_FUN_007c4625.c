// FUN_007c4625 at 007c4625

void FUN_007c4625(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *_Memory;
  undefined1 local_418 [512];
  undefined1 local_218 [512];
  void *local_18;
  void *local_14;
  void *local_10;
  void *local_c;
  char local_5;
  
  local_c = (void *)0x0;
  local_14 = (void *)0x0;
  local_10 = (void *)0x0;
  local_18 = (void *)0x0;
  sVar2 = _strlen(param_1);
  if (param_3 != 0) {
    iVar3 = FUN_007c4307(param_1);
    local_5 = '\x01' - (iVar3 != 1);
    if (local_5 == '\0') {
      uVar5 = sVar2 + 0x100;
      local_10 = operator_new(uVar5);
      _memset(local_10,0,uVar5);
      local_18 = operator_new(uVar5);
      _memset(local_18,0,uVar5);
      FUN_005d8620(local_10,param_1);
    }
    else {
      uVar5 = sVar2 * 2 + 0x200;
      local_c = operator_new(uVar5);
      _memset(local_c,0,uVar5);
      local_14 = operator_new(uVar5);
      _memset(local_14,0,uVar5);
      FUN_007c4328(param_1,local_c);
    }
    pcVar1 = DAT_00cc756e;
    if (0 < param_4) {
      puVar6 = (undefined4 *)(param_3 + 0x200);
      param_3 = param_4;
      do {
        if (local_5 == '\0') {
          uVar4 = FUN_007c4536(puVar6 + -0x80,puVar6 + -0x40,local_18);
          *puVar6 = uVar4;
          FUN_005d8620(local_10,local_18);
        }
        else {
          (*pcVar1)(0,0,puVar6 + -0x40,0xffffffff,local_218,0x200);
          (*pcVar1)(0,0,puVar6 + -0x80,0xffffffff,local_418,0x200);
          uVar4 = FUN_007c45a8(local_418,local_218,local_14);
          *puVar6 = uVar4;
          FUN_005d8a90(local_c,local_14);
        }
        puVar6 = puVar6 + 0x81;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (local_5 == '\0') {
      FUN_005d8620(param_2,local_10);
      _free(local_10);
      _Memory = local_18;
    }
    else {
      FUN_007c4374(local_c,param_2);
      _free(local_c);
      _Memory = local_14;
    }
    _free(_Memory);
  }
  return;
}

