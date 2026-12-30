// FUN_0060b140 at 0060b140

undefined4 __fastcall FUN_0060b140(int param_1)

{
  uint uVar1;
  int *in_EAX;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStackY_224 [4];
  char acStackY_220 [4];
  undefined1 local_1ff [511];
  
  *(undefined4 *)(param_1 + 0x44c) = 0;
  acStackY_220[0] = 'p';
  acStackY_220[1] = -0x4f;
  acStackY_220[2] = '`';
  acStackY_220[3] = '\0';
  _memset(local_1ff,0,0x1ff);
  auStackY_224 = (undefined1  [4])0x60b17e;
  (**(code **)(*in_EAX + 0x14))();
  auStackY_224 = (undefined1  [4])(param_1 + 0x458);
  (**(code **)(*in_EAX + 0x38))();
  uVar1 = *(uint *)(param_1 + 0x524);
  *(undefined4 *)(param_1 + 0x44c) = 0x10000;
  if ((((0xffff00ff < uVar1) && (DAT_0076bad4 != 0)) &&
      (*(undefined4 *)(param_1 + 0x44c) = 0x30000, 0xffff01ff < uVar1)) &&
     (((1 < DAT_0076bad4 && (*(undefined4 *)(param_1 + 0x44c) = 0x70000, 0xffff02ff < uVar1)) &&
      ((0xfffe02ff < *(uint *)(param_1 + 0x51c) && (2 < DAT_0076bad4)))))) {
    *(undefined4 *)(param_1 + 0x44c) = 0xf0000;
  }
  if (*(int *)(param_1 + 0x44c) == 0) {
    puVar4 = (undefined4 *)(auStackY_224 + 3);
    do {
      pcVar3 = (char *)((int)puVar4 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (*pcVar3 != '\0');
    pcVar3 = "!Driver incapable of rendering juiced\n";
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)pcVar3;
    *(char *)((int)puVar4 + 2) = pcVar3[2];
    return 0x10;
  }
  return 0;
}

