// FUN_00901e45 at 00901e45

void __thiscall FUN_00901e45(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x3e4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar3 = puVar1[0x16];
    iVar4 = puVar1[0x17];
    bVar2 = false;
    if (iVar3 != 0) {
      do {
        if (*(int *)(iVar4 + 0x94) == param_2) {
          if (*(char *)(param_2 + 2) == '\x01') {
            if (*(char *)(iVar4 + 0xc) != '\x06') {
              FUN_00900ea5(puVar1,iVar4,6);
              bVar2 = true;
            }
            *(int *)(param_2 + 0x130) = *(int *)(param_2 + 0x130) + -1;
            *(undefined4 *)(iVar4 + 0x94) = 0;
          }
          else if (*(char *)(iVar4 + 0xc) == '\x03') {
            FUN_00900ea5(puVar1,iVar4,'\x05' - (puVar1[0x19] != 0));
            bVar2 = true;
          }
        }
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 0xac;
      } while (iVar3 != 0);
      if (bVar2) {
        FUN_00901026(puVar1);
      }
    }
  }
  return;
}

