// FUN_0090ba50 at 0090ba50

undefined4 __thiscall
FUN_0090ba50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    cVar2 = FUN_0090b967(*puVar3,puVar3[1],puVar3[2],puVar3[3],param_2,param_3,param_4,param_5);
    if (cVar2 != '\0') break;
    puVar3 = (undefined4 *)puVar3[6];
  }
  if (puVar3 == *(undefined4 **)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = puVar3[6];
  }
  else {
    *(undefined4 *)(puVar3[5] + 0x18) = puVar3[6];
  }
  if (puVar3 == *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = puVar3[5];
  }
  else {
    *(undefined4 *)(puVar3[6] + 0x14) = puVar3[5];
  }
  uVar1 = puVar3[4];
  FUN_005431b5(puVar3);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return uVar1;
}

