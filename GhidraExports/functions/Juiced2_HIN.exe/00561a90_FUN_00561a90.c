// FUN_00561a90 at 00561a90

void FUN_00561a90(undefined4 param_1,int param_2)

{
  int in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  
  if (*(int *)(in_EAX + 0x88) == 0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x244,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00565be0(*(void **)(in_EAX + 0x80),puVar2,0,0,0x3f800000,0x3f800000);
    }
    *(undefined4 **)(in_EAX + 0x88) = puVar2;
    FUN_00564b10(puVar2,"promptfont");
    FUN_0043346a(*(undefined4 *)(in_EAX + 0x30));
  }
  FUN_00564870(*(int *)(in_EAX + 0x88),param_2);
  FUN_00565d10();
  return;
}

