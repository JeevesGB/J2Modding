// FUN_0095a649 at 0095a649

undefined4 __thiscall FUN_0095a649(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined1 local_18 [20];
  
  if ((*(byte *)(param_1 + 0xf0) & 2) != 0) {
    FUN_0095369c();
  }
  if (param_3 == 0) {
    FUN_0095279b(param_2);
    puVar1 = extraout_EDX_00;
  }
  else {
    FUN_009527b8(param_2);
    puVar1 = extraout_EDX;
  }
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[8];
    if (((*(byte *)(puVar2 + 0x3c) & 1) != 0) &&
       (((float)puVar2[5] != 0.0 ||
        ((puVar2[0x3b] != 1 && ((puVar2[0x3b] != 0 || (*(int *)(param_2 + 8) != 1)))))))) {
      FUN_00942435(*puVar2,local_18);
    }
  }
  return 0;
}

