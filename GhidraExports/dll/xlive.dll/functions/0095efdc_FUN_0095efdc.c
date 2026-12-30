// FUN_0095efdc at 0095efdc

undefined4 __thiscall FUN_0095efdc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [16];
  
  *(undefined4 *)(param_2 + 8) = 1;
  if (*(int *)(param_1 + 0x18) != 0) {
    puVar1 = *(undefined4 **)(param_2 + 0x10);
    if ((*(uint *)(param_1 + 0xf0) & 0x4000) == 0) {
      FUN_0095a142(puVar1,local_14);
      FUN_0095a649(puVar1,0);
    }
    else {
      FUN_0095a142(puVar1,local_14);
      FUN_009534fa(*puVar1);
    }
    FUN_00953599(puVar1,local_14);
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_00959fff(param_2);
    }
  }
  return 0;
}

