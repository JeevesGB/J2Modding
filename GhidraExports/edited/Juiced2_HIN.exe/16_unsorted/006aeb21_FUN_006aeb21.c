// FUN_006aeb21 at 006aeb21

void __fastcall FUN_006aeb21(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x50);
    FUN_006aa007(puVar1);
    iVar4 = *(int *)(param_1 + 0x58);
    while (iVar4 != 0) {
      piVar3 = (int *)FUN_006aa01b((int)puVar1);
      iVar4 = FUN_006ac0e8(*(void **)(param_1 + 0x18),*piVar3);
      if (iVar4 != 0) {
        puVar2 = (undefined4 *)(iVar4 + 0x28);
        FUN_006aa007(puVar2);
        while (*(int *)(iVar4 + 0x30) != 0) {
          iVar5 = FUN_006aa01b((int)puVar2);
          *(undefined4 *)(iVar5 + 0xc4) = 0;
          *(undefined4 *)(iVar5 + 200) = 0;
          iVar5 = FUN_006aa01b((int)puVar2);
          *(undefined4 *)(iVar5 + 0x6c) = 0;
          *(undefined4 *)(iVar5 + 0x70) = 0;
          FUN_006aa00d((int)puVar2);
        }
      }
      FUN_006aa00d((int)puVar1);
      iVar4 = *(int *)(param_1 + 0x58);
    }
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}

