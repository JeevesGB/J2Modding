// FUN_0058a610 at 0058a610

void FUN_0058a610(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint unaff_ESI;
  undefined4 local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [60];
  undefined4 local_2c;
  undefined4 local_24;
  undefined2 local_20;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 0xe4);
  local_7c = 0x10;
  uVar2 = Ordinal_20(*puVar1,puVar1[3],puVar1[4],0,local_78,&local_7c);
  if (uVar2 != 0xffffffff) {
    local_24 = 0;
    local_2c = 0;
    local_20 = 0;
    FUN_0057e610(unaff_ESI,*(byte **)(*(int *)(unaff_ESI + 0xe4) + 0xc),uVar2,local_68);
  }
  return;
}

