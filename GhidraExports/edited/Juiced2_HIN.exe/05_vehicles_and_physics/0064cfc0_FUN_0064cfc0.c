// FUN_0064cfc0 at 0064cfc0

/* WARNING: Removing unreachable block (ram,0x0064cfe4) */
/* WARNING: Removing unreachable block (ram,0x0064cffb) */
/* WARNING: Removing unreachable block (ram,0x0064d007) */
/* WARNING: Removing unreachable block (ram,0x0064d010) */

void FUN_0064cfc0(void)

{
  undefined4 *in_EAX;
  
  FUN_006548d0();
  *in_EAX = jet::Physics::public_interface::ICarLoader::vftable;
  in_EAX[0x38] = 0;
  in_EAX[0x3a] = 0;
  in_EAX[0x37] = 0;
  in_EAX[0x39] = 0;
  in_EAX[0x3b] = 0;
  return;
}

