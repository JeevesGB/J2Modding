// FUN_00513f19 at 00513f19

undefined4 FUN_00513f19(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  iVar1 = FUN_00513e80("mod_visual_main");
  pcVar5 = "mod_visual_main";
  if (iVar1 <= in_EAX) {
    iVar1 = FUN_00513e80("mod_visual_main");
    iVar2 = FUN_00513e80("mod_decal_type_airbrush");
    pcVar5 = "mod_decal_type_airbrush";
    if (iVar2 <= in_EAX - iVar1) {
      iVar2 = FUN_00513e80("mod_decal_type_airbrush");
      iVar2 = (in_EAX - iVar1) - iVar2;
      iVar1 = FUN_00513e80("mod_decal_type_cartoon");
      pcVar5 = "mod_decal_type_cartoon";
      if (iVar1 <= iVar2) {
        iVar1 = FUN_00513e80("mod_decal_type_cartoon");
        iVar3 = FUN_00513e80("mod_decal_type_themed");
        pcVar5 = "mod_decal_type_themed";
        if (iVar3 <= iVar2 - iVar1) {
          FUN_00513e80("mod_decal_type_themed");
          FUN_00499328();
          return 0;
        }
      }
    }
  }
  uVar4 = FUN_00513fa2(pcVar5);
  FUN_00499328();
  return uVar4;
}

