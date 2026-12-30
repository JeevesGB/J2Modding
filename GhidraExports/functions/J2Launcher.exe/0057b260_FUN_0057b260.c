// FUN_0057b260 at 0057b260

undefined4 FUN_0057b260(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  
  cVar2 = FUN_0057b189(local_104,0x100);
  if (cVar2 == '\0') {
    uVar3 = 99;
  }
  else {
    (*DAT_00cc75c6)(0x100,local_204);
    pcVar1 = DAT_00cc749a;
    (*DAT_00cc749a)(local_104);
    uVar3 = FUN_0057c820(param_1);
    (*pcVar1)(local_204);
  }
  return uVar3;
}

