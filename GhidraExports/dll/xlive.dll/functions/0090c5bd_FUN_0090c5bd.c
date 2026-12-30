// FUN_0090c5bd at 0090c5bd

undefined4 __thiscall
FUN_0090c5bd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  uVar1 = puVar3[4];
  FUN_0090bb11(puVar3);
  return uVar1;
}

